/*
 * Prints the call stack when the program crashes, as offsets that
 * tools/crash.py turns into function names and lines.
 */

#include "crash.h"

#ifdef _WIN32
#include <windows.h>
#include <stdio.h>
#include <stdlib.h>

static void print_stack(CONTEXT ctx) {
    DWORD64 base = (DWORD64)GetModuleHandleW(NULL);
    int depth;

    for (depth = 0; depth < 32 && ctx.Rip != 0; depth++) {
        DWORD64 image;
        void *data;
        DWORD64 frame;
        RUNTIME_FUNCTION *f = RtlLookupFunctionEntry(ctx.Rip, &image, NULL);

        if (f && image != base) {
            fprintf(stderr, "  (system)\n");
        } else {
            fprintf(stderr, "  +%llX\n", (unsigned long long)(ctx.Rip - base));
        }
        if (f) {
            RtlVirtualUnwind(UNW_FLAG_NHANDLER, image, ctx.Rip, f, &ctx, &data, &frame, NULL);
        } else {
            ctx.Rip = *(DWORD64 *)ctx.Rsp;
            ctx.Rsp += 8;
        }
    }
}

static LONG WINAPI on_crash(EXCEPTION_POINTERS *info) {
    CONTEXT ctx = *info->ContextRecord;
    DWORD64 base = (DWORD64)GetModuleHandleW(NULL);

    fprintf(stderr, "\ncrash: code %08lX", info->ExceptionRecord->ExceptionCode);
    if (info->ExceptionRecord->ExceptionCode == EXCEPTION_ACCESS_VIOLATION) {
        fprintf(stderr, ", %s %016llX",
                info->ExceptionRecord->ExceptionInformation[0] ? "write to" : "read from",
                (unsigned long long)info->ExceptionRecord->ExceptionInformation[1]);
    }
    fprintf(stderr, "\n");
    fprintf(stderr, "  rax %llX rbx %llX rcx %llX rdx %llX rsi %llX rdi %llX\n", ctx.Rax, ctx.Rbx, ctx.Rcx,
            ctx.Rdx, ctx.Rsi, ctx.Rdi);
    fprintf(stderr, "  r8 %llX r9 %llX r10 %llX r11 %llX r12 %llX r13 %llX r14 %llX r15 %llX image %llX\n", ctx.R8,
            ctx.R9, ctx.R10, ctx.R11, ctx.R12, ctx.R13, ctx.R14, ctx.R15, base);
    print_stack(ctx);
    fflush(stderr);
    TerminateProcess(GetCurrentProcess(), 3);
    return EXCEPTION_EXECUTE_HANDLER;
}

/* With DH1_STACK_AFTER=<seconds> in the environment, prints where the main
 * thread is after that time, three times: for finding a hang. */
static DWORD WINAPI report_stack(void *thread) {
    int seconds = atoi(getenv("DH1_STACK_AFTER"));
    int i;

    Sleep(seconds * 1000);
    for (i = 0; i < 3; i++) {
        CONTEXT ctx = { .ContextFlags = CONTEXT_FULL };

        if (SuspendThread(thread) == (DWORD)-1) {
            break;
        }
        if (GetThreadContext(thread, &ctx)) {
            fprintf(stderr, "\nstack:\n");
            print_stack(ctx);
            fflush(stderr);
        }
        ResumeThread(thread);
        Sleep(500);
    }
    return 0;
}

void Port_InstallCrashHandler(void) {
    HANDLE thread;
    /* the stack guard page is needed to report a stack overflow */
    ULONG guard = 16384;
    SetThreadStackGuarantee(&guard);
    SetUnhandledExceptionFilter(on_crash);
    if (getenv("DH1_STACK_AFTER") &&
        DuplicateHandle(GetCurrentProcess(), GetCurrentThread(), GetCurrentProcess(), &thread, 0, FALSE,
                        DUPLICATE_SAME_ACCESS)) {
        CreateThread(NULL, 0, report_stack, thread, 0, NULL);
    }
}
#else
void Port_InstallCrashHandler(void) {}
#endif
