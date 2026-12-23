cmake_minimum_required(VERSION 3.21..3.31)
project(die-hard-trilogy-pc LANGUAGES C)

set(CMAKE_C_STANDARD 11)
set(CMAKE_C_STANDARD_REQUIRED ON)
set(CMAKE_C_EXTENSIONS ON)

set(PSYZ_DIR ${CMAKE_CURRENT_SOURCE_DIR}/third_party/psyz)
add_subdirectory(${PSYZ_DIR}/psyz ${CMAKE_CURRENT_BINARY_DIR}/psyz)
target_compile_definitions(psyz PRIVATE __psyz)

# Die Hard (DH1) game code, imported from the decomp (tools/import_decomp.py).
set(DH1_SOURCES
    src/dh1/main.c src/dh1/dh1.c src/dh1/draw.c src/dh1/draw_2.c
    src/dh1/dh1_2.c src/dh1/dh1_2b.c src/dh1/dh1_2c.c src/dh1/dh1_2d.c
    src/dh1/dh1_2e.c src/dh1/dh1_2f.c src/dh1/dh1_3.c
    src/dh1/end.c src/dh1/end_2.c src/dh1/end_3.c)

add_library(dh1-game OBJECT ${DH1_SOURCES})
target_include_directories(dh1-game PRIVATE include)
target_link_libraries(dh1-game PRIVATE psyz)
# NON_MATCHING selects the decomp's C for every function (no assembly).
target_compile_definitions(dh1-game PRIVATE __psyz NON_MATCHING)
# The game's main() becomes dh1_main(); src/port/main.c is the native entry.
set_source_files_properties(src/dh1/main.c PROPERTIES COMPILE_DEFINITIONS main=dh1_main)
if(CMAKE_C_COMPILER_ID MATCHES "GNU|Clang")
    # The game reads the same memory through differently typed views.
    target_compile_options(dh1-game PRIVATE -fno-strict-aliasing -ferror-limit=0
        -Wno-unused-variable -Wno-unused-but-set-variable
        # Kept as errors: calls without prototypes and pointer/int size
        # mismatches break 64-bit builds.
        -Werror=implicit-function-declaration -Werror=int-conversion
        -Wpointer-to-int-cast -Wint-to-pointer-cast
        # Game code passes one memory block through differently typed views
        # (a byte array to a function taking a struct pointer). Every data
        # pointer has the same size, so these behave as on the PS1; they stay
        # visible as warnings until the structs are recovered. Packet and
        # ordering-table types (u32 vs OT_TYPE/u_long) are the ones that
        # matter on 64-bit and are fixed first.
        -Wno-error=incompatible-pointer-types)
endif()

add_executable(die-hard src/port/main.c src/port/boot.c src/port/exe_data.c
    src/port/exe_symbols.c src/port/psyq.c src/port/stream.c src/port/vlc.c src/port/crash.c src/port/tour.c src/port/card.c $<TARGET_OBJECTS:dh1-game>)
target_include_directories(die-hard PRIVATE include)
target_link_libraries(die-hard PRIVATE psyz)
target_compile_definitions(die-hard PRIVATE __psyz)
