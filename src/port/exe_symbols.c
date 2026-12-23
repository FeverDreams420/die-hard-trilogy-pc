/* Written by tools/gen_exe_data.py. Do not edit. */

#include "exe_data.h"

/* data without pointers: names for places in exe_image */
__asm__(
    ".bss\n"
    ".balign 16\n"
    ".globl exe_image\n"
    "exe_image:\n"
    ".space 0x2861c\n"
    ".globl D_8007A7C8\n.set D_8007A7C8, exe_image + 0xe4\n"
    ".globl D_8007A7D4\n.set D_8007A7D4, exe_image + 0xf0\n"
    ".globl D_8007A83C\n.set D_8007A83C, exe_image + 0x158\n"
    ".globl D_8007A8CC\n.set D_8007A8CC, exe_image + 0x1e8\n"
    ".globl D_8007A974\n.set D_8007A974, exe_image + 0x290\n"
    ".globl D_8007AA38\n.set D_8007AA38, exe_image + 0x354\n"
    ".globl D_8007AB0C\n.set D_8007AB0C, exe_image + 0x428\n"
    ".globl D_8007AB28\n.set D_8007AB28, exe_image + 0x444\n"
    ".globl D_8007AB8C\n.set D_8007AB8C, exe_image + 0x4a8\n"
    ".globl D_8007ABFC\n.set D_8007ABFC, exe_image + 0x518\n"
    ".globl D_8007AC20\n.set D_8007AC20, exe_image + 0x53c\n"
    ".globl D_8007AC34\n.set D_8007AC34, exe_image + 0x550\n"
    ".globl D_8007AC48\n.set D_8007AC48, exe_image + 0x564\n"
    ".globl D_8007ADC8\n.set D_8007ADC8, exe_image + 0x6e4\n"
    ".globl D_8007B034\n.set D_8007B034, exe_image + 0x950\n"
    ".globl D_8007B040\n.set D_8007B040, exe_image + 0x95c\n"
    ".globl D_8007B060\n.set D_8007B060, exe_image + 0x97c\n"
    ".globl D_8007B070\n.set D_8007B070, exe_image + 0x98c\n"
    ".globl D_8007B090\n.set D_8007B090, exe_image + 0x9ac\n"
    ".globl D_8007B0A4\n.set D_8007B0A4, exe_image + 0x9c0\n"
    ".globl D_8007B0B4\n.set D_8007B0B4, exe_image + 0x9d0\n"
    ".globl D_8007B18C\n.set D_8007B18C, exe_image + 0xaa8\n"
    ".globl D_8007B41C\n.set D_8007B41C, exe_image + 0xd38\n"
    ".globl D_8007B42C\n.set D_8007B42C, exe_image + 0xd48\n"
    ".globl D_8007B48C\n.set D_8007B48C, exe_image + 0xda8\n"
    ".globl D_8007B49C\n.set D_8007B49C, exe_image + 0xdb8\n"
    ".globl D_8007B4AC\n.set D_8007B4AC, exe_image + 0xdc8\n"
    ".globl D_8007B4C0\n.set D_8007B4C0, exe_image + 0xddc\n"
    ".globl D_8007B564\n.set D_8007B564, exe_image + 0xe80\n"
    ".globl D_8007B574\n.set D_8007B574, exe_image + 0xe90\n"
    ".globl D_8007B5D4\n.set D_8007B5D4, exe_image + 0xef0\n"
    ".globl D_8007B5E0\n.set D_8007B5E0, exe_image + 0xefc\n"
    ".globl D_8007B5FC\n.set D_8007B5FC, exe_image + 0xf18\n"
    ".globl D_8007B618\n.set D_8007B618, exe_image + 0xf34\n"
    ".globl D_8007B634\n.set D_8007B634, exe_image + 0xf50\n"
    ".globl D_8007B650\n.set D_8007B650, exe_image + 0xf6c\n"
    ".globl D_8007B668\n.set D_8007B668, exe_image + 0xf84\n"
    ".globl D_8007B674\n.set D_8007B674, exe_image + 0xf90\n"
    ".globl D_8007C3BC\n.set D_8007C3BC, exe_image + 0x1cd8\n"
    ".globl D_8007C3CC\n.set D_8007C3CC, exe_image + 0x1ce8\n"
    ".globl D_8007C42C\n.set D_8007C42C, exe_image + 0x1d48\n"
    ".globl D_8007C432\n.set D_8007C432, exe_image + 0x1d4e\n"
    ".globl D_8007C434\n.set D_8007C434, exe_image + 0x1d50\n"
    ".globl D_8007C450\n.set D_8007C450, exe_image + 0x1d6c\n"
    ".globl D_8007C4FC\n.set D_8007C4FC, exe_image + 0x1e18\n"
    ".globl D_8007C550\n.set D_8007C550, exe_image + 0x1e6c\n"
    ".globl D_8007C552\n.set D_8007C552, exe_image + 0x1e6e\n"
    ".globl D_8007C560\n.set D_8007C560, exe_image + 0x1e7c\n"
    ".globl D_8007C570\n.set D_8007C570, exe_image + 0x1e8c\n"
    ".globl D_8007C580\n.set D_8007C580, exe_image + 0x1e9c\n"
    ".globl D_8007C582\n.set D_8007C582, exe_image + 0x1e9e\n"
    ".globl D_8007C590\n.set D_8007C590, exe_image + 0x1eac\n"
    ".globl D_8007C6F0\n.set D_8007C6F0, exe_image + 0x200c\n"
    ".globl D_8007C730\n.set D_8007C730, exe_image + 0x204c\n"
    ".globl D_8007F528\n.set D_8007F528, exe_image + 0x4e44\n"
    ".globl D_8007FF40\n.set D_8007FF40, exe_image + 0x585c\n"
    ".globl D_8008011C\n.set D_8008011C, exe_image + 0x5a38\n"
    ".globl D_8008041C\n.set D_8008041C, exe_image + 0x5d38\n"
    ".globl D_800804BC\n.set D_800804BC, exe_image + 0x5dd8\n"
    ".globl D_8008055C\n.set D_8008055C, exe_image + 0x5e78\n"
    ".globl D_80080574\n.set D_80080574, exe_image + 0x5e90\n"
    ".globl D_80080594\n.set D_80080594, exe_image + 0x5eb0\n"
    ".globl D_80080614\n.set D_80080614, exe_image + 0x5f30\n"
    ".globl D_8008065C\n.set D_8008065C, exe_image + 0x5f78\n"
    ".globl D_800806BC\n.set D_800806BC, exe_image + 0x5fd8\n"
    ".globl D_8008073C\n.set D_8008073C, exe_image + 0x6058\n"
    ".globl D_800807BC\n.set D_800807BC, exe_image + 0x60d8\n"
    ".globl D_800807D4\n.set D_800807D4, exe_image + 0x60f0\n"
    ".globl D_800809E4\n.set D_800809E4, exe_image + 0x6300\n"
    ".globl D_80080A18\n.set D_80080A18, exe_image + 0x6334\n"
    ".globl D_80080A4C\n.set D_80080A4C, exe_image + 0x6368\n"
    ".globl D_80080AEC\n.set D_80080AEC, exe_image + 0x6408\n"
    ".globl D_80080B8C\n.set D_80080B8C, exe_image + 0x64a8\n"
    ".globl D_80080CB8\n.set D_80080CB8, exe_image + 0x65d4\n"
    ".globl D_80080CD8\n.set D_80080CD8, exe_image + 0x65f4\n"
    ".globl D_80080D38\n.set D_80080D38, exe_image + 0x6654\n"
    ".globl D_80080DA0\n.set D_80080DA0, exe_image + 0x66bc\n"
    ".globl D_80080DB0\n.set D_80080DB0, exe_image + 0x66cc\n"
    ".globl D_80080E30\n.set D_80080E30, exe_image + 0x674c\n"
    ".globl D_80080E68\n.set D_80080E68, exe_image + 0x6784\n"
    ".globl D_80080E78\n.set D_80080E78, exe_image + 0x6794\n"
    ".globl D_80080E88\n.set D_80080E88, exe_image + 0x67a4\n"
    ".globl D_800851C4\n.set D_800851C4, exe_image + 0xaae0\n"
    ".globl D_8008523C\n.set D_8008523C, exe_image + 0xab58\n"
    ".globl D_80085250\n.set D_80085250, exe_image + 0xab6c\n"
    ".globl D_800852B0\n.set D_800852B0, exe_image + 0xabcc\n"
    ".globl D_80085370\n.set D_80085370, exe_image + 0xac8c\n"
    ".globl D_800854C0\n.set D_800854C0, exe_image + 0xaddc\n"
    ".globl D_800874C0\n.set D_800874C0, exe_image + 0xcddc\n"
    ".globl D_800896A8\n.set D_800896A8, exe_image + 0xefc4\n"
    ".globl D_8008A708\n.set D_8008A708, exe_image + 0x10024\n"
    ".globl D_8008A808\n.set D_8008A808, exe_image + 0x10124\n"
    ".globl D_8008A828\n.set D_8008A828, exe_image + 0x10144\n"
    ".globl D_8008A868\n.set D_8008A868, exe_image + 0x10184\n"
    ".globl D_8008A8E8\n.set D_8008A8E8, exe_image + 0x10204\n"
    ".globl D_8008A968\n.set D_8008A968, exe_image + 0x10284\n"
    ".globl D_8008A9E8\n.set D_8008A9E8, exe_image + 0x10304\n"
    ".globl D_8008B36C\n.set D_8008B36C, exe_image + 0x10c88\n"
    ".globl D_800A2A10\n.set D_800A2A10, exe_image + 0x2832c\n"
    ".globl D_800A2A18\n.set D_800A2A18, exe_image + 0x28334\n"
    ".globl D_800A2A1A\n.set D_800A2A1A, exe_image + 0x28336\n"
    ".globl D_800A2A1C\n.set D_800A2A1C, exe_image + 0x28338\n"
    ".globl D_800A2A1E\n.set D_800A2A1E, exe_image + 0x2833a\n"
    ".globl D_800A2A20\n.set D_800A2A20, exe_image + 0x2833c\n"
    ".globl D_800A2A22\n.set D_800A2A22, exe_image + 0x2833e\n"
    ".globl D_800A2A24\n.set D_800A2A24, exe_image + 0x28340\n"
    ".globl D_800A2A26\n.set D_800A2A26, exe_image + 0x28342\n"
    ".globl D_800A2A30\n.set D_800A2A30, exe_image + 0x2834c\n"
    ".globl D_800A2A34\n.set D_800A2A34, exe_image + 0x28350\n"
    ".globl D_800A2A38\n.set D_800A2A38, exe_image + 0x28354\n"
    ".globl D_800A2A3C\n.set D_800A2A3C, exe_image + 0x28358\n"
    ".globl D_800A2A40\n.set D_800A2A40, exe_image + 0x2835c\n"
    ".globl D_800A2A44\n.set D_800A2A44, exe_image + 0x28360\n"
    ".globl D_800A2A48\n.set D_800A2A48, exe_image + 0x28364\n"
    ".globl D_800A2A4C\n.set D_800A2A4C, exe_image + 0x28368\n"
    ".globl D_800A2A50\n.set D_800A2A50, exe_image + 0x2836c\n"
    ".globl D_800A2A54\n.set D_800A2A54, exe_image + 0x28370\n"
    ".globl D_800A2A58\n.set D_800A2A58, exe_image + 0x28374\n"
    ".globl D_800A2A5C\n.set D_800A2A5C, exe_image + 0x28378\n"
    ".globl D_800A2A60\n.set D_800A2A60, exe_image + 0x2837c\n"
    ".globl D_800A2A64\n.set D_800A2A64, exe_image + 0x28380\n"
    ".globl D_800A2A68\n.set D_800A2A68, exe_image + 0x28384\n"
    ".globl D_800A2A6C\n.set D_800A2A6C, exe_image + 0x28388\n"
    ".globl D_800A2A74\n.set D_800A2A74, exe_image + 0x28390\n"
    ".globl D_800A2A7C\n.set D_800A2A7C, exe_image + 0x28398\n"
    ".globl D_800A2A80\n.set D_800A2A80, exe_image + 0x2839c\n"
    ".globl D_800A2A88\n.set D_800A2A88, exe_image + 0x283a4\n"
    ".globl D_800A2A90\n.set D_800A2A90, exe_image + 0x283ac\n"
    ".globl D_800A2AA8\n.set D_800A2AA8, exe_image + 0x283c4\n"
    ".globl D_800A2AB0\n.set D_800A2AB0, exe_image + 0x283cc\n"
    ".globl D_800A2ACC\n.set D_800A2ACC, exe_image + 0x283e8\n"
    ".globl D_800A2AD0\n.set D_800A2AD0, exe_image + 0x283ec\n"
    ".globl D_800A2ADC\n.set D_800A2ADC, exe_image + 0x283f8\n"
    ".globl D_800A2AF8\n.set D_800A2AF8, exe_image + 0x28414\n"
    ".globl D_800A2AFC\n.set D_800A2AFC, exe_image + 0x28418\n"
    ".globl D_800A2B04\n.set D_800A2B04, exe_image + 0x28420\n"
    ".globl D_800A2B0C\n.set D_800A2B0C, exe_image + 0x28428\n"
    ".globl D_800A2B14\n.set D_800A2B14, exe_image + 0x28430\n"
    ".globl D_800A2B1C\n.set D_800A2B1C, exe_image + 0x28438\n"
    ".globl D_800A2B24\n.set D_800A2B24, exe_image + 0x28440\n"
    ".globl D_800A2B2C\n.set D_800A2B2C, exe_image + 0x28448\n"
    ".globl D_800A2B30\n.set D_800A2B30, exe_image + 0x2844c\n"
    ".globl D_800A2B50\n.set D_800A2B50, exe_image + 0x2846c\n"
    ".globl D_800A2B5C\n.set D_800A2B5C, exe_image + 0x28478\n"
    ".globl D_800A2B74\n.set D_800A2B74, exe_image + 0x28490\n"
    ".globl D_800A2B7C\n.set D_800A2B7C, exe_image + 0x28498\n"
    ".globl D_800A2B80\n.set D_800A2B80, exe_image + 0x2849c\n"
    ".globl D_800A2B84\n.set D_800A2B84, exe_image + 0x284a0\n"
    ".globl D_800A2B88\n.set D_800A2B88, exe_image + 0x284a4\n"
    ".globl D_800A2B94\n.set D_800A2B94, exe_image + 0x284b0\n"
    ".globl D_800A2B98\n.set D_800A2B98, exe_image + 0x284b4\n"
    ".globl D_800A2B9C\n.set D_800A2B9C, exe_image + 0x284b8\n"
    ".globl D_800A2BA0\n.set D_800A2BA0, exe_image + 0x284bc\n"
    ".globl D_800A2BA4\n.set D_800A2BA4, exe_image + 0x284c0\n"
    ".globl D_800A2BA8\n.set D_800A2BA8, exe_image + 0x284c4\n"
    ".globl D_800A2BB0\n.set D_800A2BB0, exe_image + 0x284cc\n"
    ".globl D_800A2BB4\n.set D_800A2BB4, exe_image + 0x284d0\n"
    ".globl D_800A2BB8\n.set D_800A2BB8, exe_image + 0x284d4\n"
    ".globl D_800A2BBC\n.set D_800A2BBC, exe_image + 0x284d8\n"
    ".globl D_800A2BC4\n.set D_800A2BC4, exe_image + 0x284e0\n"
    ".globl D_800A2BCC\n.set D_800A2BCC, exe_image + 0x284e8\n"
    ".globl D_800A2BE0\n.set D_800A2BE0, exe_image + 0x284fc\n"
    ".globl D_800A2BF0\n.set D_800A2BF0, exe_image + 0x2850c\n"
    ".globl D_800A2BF8\n.set D_800A2BF8, exe_image + 0x28514\n"
    ".globl D_800A2C00\n.set D_800A2C00, exe_image + 0x2851c\n"
    ".globl D_800A2C10\n.set D_800A2C10, exe_image + 0x2852c\n"
    ".globl D_800A2C18\n.set D_800A2C18, exe_image + 0x28534\n"
    ".globl D_800A2C20\n.set D_800A2C20, exe_image + 0x2853c\n"
    ".globl D_800A2C28\n.set D_800A2C28, exe_image + 0x28544\n"
    ".globl D_800A2C30\n.set D_800A2C30, exe_image + 0x2854c\n"
    ".globl D_800A2C38\n.set D_800A2C38, exe_image + 0x28554\n"
    ".globl D_800A2C44\n.set D_800A2C44, exe_image + 0x28560\n"
    ".globl D_800A2C4C\n.set D_800A2C4C, exe_image + 0x28568\n"
    ".text\n");

/* tables with pointers */
extern u8 D_8007C268[];
extern u8 D_8007C394[];
extern u8 D_8007FF9C[];
extern u8 D_8008001C[];
extern u8 D_8008009C[];
extern u8 D_80080254[];
extern u8 D_800807C4[];
extern u8 D_80080994[];
extern u8 D_80080BB8[];
extern u8 D_80080C38[];
extern u8 D_80080EF4[];
extern u8 D_80085388[];
extern u8 D_800A2C0C[];
static const ExeField D_8007C268_fields[] = {
    { 0x0, 0x0, 2 },
    { 0x2, 0x2, 6 },
    { 0x8, 0x8, 0 },
};
static const ExeField D_8007C394_fields[] = {
    { 0x0, 0x0, 0 },
    { 0x8, 0x4, 0 },
    { 0x10, 0x8, 0 },
    { 0x18, 0xc, 0 },
    { 0x20, 0x10, 0 },
    { 0x28, 0x14, 0 },
    { 0x30, 0x18, 0 },
    { 0x38, 0x1c, 0 },
    { 0x40, 0x20, 0 },
    { 0x48, 0x24, 0 },
};
static const ExeField D_8007FF9C_fields[] = {
    { 0x0, 0x0, 0 },
};
static const ExeField D_8008001C_fields[] = {
    { 0x0, 0x0, 0 },
};
static const ExeField D_8008009C_fields[] = {
    { 0x0, 0x0, 0 },
};
static const ExeField D_80080254_fields[] = {
    { 0x0, 0x0, 0 },
};
static const ExeField D_800807C4_fields[] = {
    { 0x0, 0x0, 0 },
};
static const ExeField D_80080994_fields[] = {
    { 0x0, 0x0, 0 },
};
static const ExeField D_80080BB8_fields[] = {
    { 0x0, 0x0, 0 },
};
static const ExeField D_80080C38_fields[] = {
    { 0x0, 0x0, 0 },
};
static const ExeField D_80080EF4_fields[] = {
    { 0x0, 0x0, 0 },
};
static const ExeField D_80085388_fields[] = {
    { 0x0, 0x0, 16 },
    { 0x10, 0x10, 0 },
    { 0x18, 0x14, 2 },
};
static const ExeField D_800A2C0C_fields[] = {
    { 0x0, 0x0, 0 },
};

const ExeTable exe_tables[] = {
    { D_8007C268, 0x8007c268, 25, 0x10, 0xc, 3, D_8007C268_fields },
    { D_8007C394, 0x8007c394, 1, 0x50, 0x28, 10, D_8007C394_fields },
    { D_8007FF9C, 0x8007ff9c, 32, 0x8, 0x4, 1, D_8007FF9C_fields },
    { D_8008001C, 0x8008001c, 142, 0x8, 0x4, 1, D_8008001C_fields },
    { D_8008009C, 0x8008009c, 32, 0x8, 0x4, 1, D_8008009C_fields },
    { D_80080254, 0x80080254, 114, 0x8, 0x4, 1, D_80080254_fields },
    { D_800807C4, 0x800807c4, 4, 0x8, 0x4, 1, D_800807C4_fields },
    { D_80080994, 0x80080994, 20, 0x8, 0x4, 1, D_80080994_fields },
    { D_80080BB8, 0x80080bb8, 32, 0x8, 0x4, 1, D_80080BB8_fields },
    { D_80080C38, 0x80080c38, 32, 0x8, 0x4, 1, D_80080C38_fields },
    { D_80080EF4, 0x80080ef4, 12, 0x8, 0x4, 1, D_80080EF4_fields },
    { D_80085388, 0x80085388, 13, 0x1c, 0x18, 3, D_80085388_fields },
    { D_800A2C0C, 0x800a2c0c, 1, 0x8, 0x4, 1, D_800A2C0C_fields },
};
const int exe_table_count = 13;

/* functions the tables point to */
extern void func_8002B674(void);
extern void func_8002C1D4(void);
extern void func_8002CD18(void);
extern void func_8002CE64(void);
extern void func_8002CFBC(void);
extern void func_8002D5B4(void);
extern void func_8002DB90(void);
extern void func_8002DCCC(void);
extern void func_8002DE8C(void);
extern void func_8002E050(void);
extern void func_8002E204(void);
extern void func_8002E3BC(void);
extern void func_8002E570(void);
extern void func_8002E730(void);
extern void func_8002E8D4(void);
extern void func_8002EA78(void);
extern void func_8002EC10(void);
extern void func_8002EDA8(void);
extern void func_8002EF40(void);
extern void func_8002F4F4(void);
extern void func_8002F6C0(void);
extern void func_8002F894(void);
extern void func_8002FEB8(void);
extern void func_8002FEC0(void);
extern void func_8002FFA8(void);
extern void func_80030090(void);
extern void func_800315B0(void);
extern void func_80031614(void);
extern void func_80031678(void);
extern void func_80031728(void);
extern void func_8003175C(void);
extern void func_80031A5C(void);
extern void func_800325DC(void);
extern void func_80032770(void);
extern void func_800328C0(void);
extern void func_80033490(void);
extern void func_800358F0(void);
extern void func_80035B38(void);
extern void func_800360C8(void);
extern void func_8003614C(void);
extern void func_800365C0(void);
extern void func_80036644(void);
extern void func_80036688(void);
extern void func_80036918(void);
extern void func_800369B8(void);
extern void func_8003955C(void);
extern void func_8003A48C(void);
extern void func_8003DAE8(void);
extern void func_80040C68(void);
extern void func_80040D98(void);
extern void func_80040E94(void);
extern void func_80040FF4(void);
extern void func_80046598(void);
extern void func_80046D2C(void);
extern void func_80047258(void);
extern void func_80047B68(void);
extern void func_800482FC(void);
extern void func_80048B50(void);
extern void func_800531B0(void);
extern void func_800532BC(void);
extern void func_80053464(void);
extern void func_800534E0(void);
extern void func_8005366C(void);
extern void func_80053710(void);
extern void func_80054F48(void);
extern void func_80055074(void);
extern void func_800550A8(void);
extern void func_800550B4(void);
extern void func_800550D0(void);
extern void func_80055298(void);
extern void func_80056C94(void);
extern void func_8005704C(void);
extern void func_80057A10(void);
extern void func_800582A0(void);
extern void func_800583AC(void);
extern void func_800584A4(void);
extern void func_80058520(void);
extern void func_800585D4(void);
extern void func_80058898(void);
extern void func_800589E8(void);
extern void func_80058C04(void);
extern void func_80058E74(void);
extern void func_8005942C(void);
extern void func_800594E4(void);
extern void func_80059540(void);
extern void func_8005963C(void);
extern void func_80059BC4(void);
extern void func_80059D64(void);
extern void func_8005D610(void);
extern void func_80064D80(void);
extern void func_80066474(void);
extern void func_800665E8(void);
extern void func_80067670(void);
extern void func_80067D08(void);
extern void func_80067D28(void);
extern void func_80067D50(void);
extern void func_80067D98(void);
extern void func_80067DD8(void);
extern void func_800683E4(void);
extern void func_80068540(void);
extern void func_800685FC(void);
extern void func_800688B4(void);
extern void func_80068C80(void);
extern void func_80068D88(void);
extern void func_8006A108(void);
extern void func_8006A248(void);
extern void func_8006A290(void);
extern void func_8006A704(void);
extern void func_8006A72C(void);

const ExeFunc exe_funcs[] = {
    { 0x8002b674, func_8002B674 },
    { 0x8002c1d4, func_8002C1D4 },
    { 0x8002cd18, func_8002CD18 },
    { 0x8002ce64, func_8002CE64 },
    { 0x8002cfbc, func_8002CFBC },
    { 0x8002d5b4, func_8002D5B4 },
    { 0x8002db90, func_8002DB90 },
    { 0x8002dccc, func_8002DCCC },
    { 0x8002de8c, func_8002DE8C },
    { 0x8002e050, func_8002E050 },
    { 0x8002e204, func_8002E204 },
    { 0x8002e3bc, func_8002E3BC },
    { 0x8002e570, func_8002E570 },
    { 0x8002e730, func_8002E730 },
    { 0x8002e8d4, func_8002E8D4 },
    { 0x8002ea78, func_8002EA78 },
    { 0x8002ec10, func_8002EC10 },
    { 0x8002eda8, func_8002EDA8 },
    { 0x8002ef40, func_8002EF40 },
    { 0x8002f4f4, func_8002F4F4 },
    { 0x8002f6c0, func_8002F6C0 },
    { 0x8002f894, func_8002F894 },
    { 0x8002feb8, func_8002FEB8 },
    { 0x8002fec0, func_8002FEC0 },
    { 0x8002ffa8, func_8002FFA8 },
    { 0x80030090, func_80030090 },
    { 0x800315b0, func_800315B0 },
    { 0x80031614, func_80031614 },
    { 0x80031678, func_80031678 },
    { 0x80031728, func_80031728 },
    { 0x8003175c, func_8003175C },
    { 0x80031a5c, func_80031A5C },
    { 0x800325dc, func_800325DC },
    { 0x80032770, func_80032770 },
    { 0x800328c0, func_800328C0 },
    { 0x80033490, func_80033490 },
    { 0x800358f0, func_800358F0 },
    { 0x80035b38, func_80035B38 },
    { 0x800360c8, func_800360C8 },
    { 0x8003614c, func_8003614C },
    { 0x800365c0, func_800365C0 },
    { 0x80036644, func_80036644 },
    { 0x80036688, func_80036688 },
    { 0x80036918, func_80036918 },
    { 0x800369b8, func_800369B8 },
    { 0x8003955c, func_8003955C },
    { 0x8003a48c, func_8003A48C },
    { 0x8003dae8, func_8003DAE8 },
    { 0x80040c68, func_80040C68 },
    { 0x80040d98, func_80040D98 },
    { 0x80040e94, func_80040E94 },
    { 0x80040ff4, func_80040FF4 },
    { 0x80046598, func_80046598 },
    { 0x80046d2c, func_80046D2C },
    { 0x80047258, func_80047258 },
    { 0x80047b68, func_80047B68 },
    { 0x800482fc, func_800482FC },
    { 0x80048b50, func_80048B50 },
    { 0x800531b0, func_800531B0 },
    { 0x800532bc, func_800532BC },
    { 0x80053464, func_80053464 },
    { 0x800534e0, func_800534E0 },
    { 0x8005366c, func_8005366C },
    { 0x80053710, func_80053710 },
    { 0x80054f48, func_80054F48 },
    { 0x80055074, func_80055074 },
    { 0x800550a8, func_800550A8 },
    { 0x800550b4, func_800550B4 },
    { 0x800550d0, func_800550D0 },
    { 0x80055298, func_80055298 },
    { 0x80056c94, func_80056C94 },
    { 0x8005704c, func_8005704C },
    { 0x80057a10, func_80057A10 },
    { 0x800582a0, func_800582A0 },
    { 0x800583ac, func_800583AC },
    { 0x800584a4, func_800584A4 },
    { 0x80058520, func_80058520 },
    { 0x800585d4, func_800585D4 },
    { 0x80058898, func_80058898 },
    { 0x800589e8, func_800589E8 },
    { 0x80058c04, func_80058C04 },
    { 0x80058e74, func_80058E74 },
    { 0x8005942c, func_8005942C },
    { 0x800594e4, func_800594E4 },
    { 0x80059540, func_80059540 },
    { 0x8005963c, func_8005963C },
    { 0x80059bc4, func_80059BC4 },
    { 0x80059d64, func_80059D64 },
    { 0x8005d610, func_8005D610 },
    { 0x80064d80, func_80064D80 },
    { 0x80066474, func_80066474 },
    { 0x800665e8, func_800665E8 },
    { 0x80067670, func_80067670 },
    { 0x80067d08, func_80067D08 },
    { 0x80067d28, func_80067D28 },
    { 0x80067d50, func_80067D50 },
    { 0x80067d98, func_80067D98 },
    { 0x80067dd8, func_80067DD8 },
    { 0x800683e4, func_800683E4 },
    { 0x80068540, func_80068540 },
    { 0x800685fc, func_800685FC },
    { 0x800688b4, func_800688B4 },
    { 0x80068c80, func_80068C80 },
    { 0x80068d88, func_80068D88 },
    { 0x8006a108, func_8006A108 },
    { 0x8006a248, func_8006A248 },
    { 0x8006a290, func_8006A290 },
    { 0x8006a704, func_8006A704 },
    { 0x8006a72c, func_8006A72C },
};
const int exe_func_count = 109;
