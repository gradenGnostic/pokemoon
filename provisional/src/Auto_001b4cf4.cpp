// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint8_t g_flag_1b4e64;
extern void* g_ptr_1b4e68;
extern void* g_base_1b4e6c;
extern uint8_t* g_struct_1b4e70;
extern uint32_t g_vtype_1b4e74;
extern uint8_t* g_struct_1b4e78;
uint32_t FUN_00543010(void* arg0);
void* FUN_00190a78(void* arg0, uint32_t arg1, uint32_t arg2);
void* FUN_0023345c(void* arg0, const void* arg1);
uint32_t FUN_00588d30(const void* arg0);
void FUN_00233580(void* arg0);
extern "C" uint32_t Auto_001b4cf4(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_001b4cf4");
extern "C" uint32_t Auto_001b4cf4(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) {
uint8_t* self = (uint8_t*)arg0;
if (self[0x74] != 0) {
    return 1;
}
uint32_t v = 0;
if (g_flag_1b4e64 != 0) {
    v = FUN_00543010(g_ptr_1b4e68);
}
void* obj = FUN_00190a78(g_base_1b4e6c, 4, v);
if (((uint8_t*)obj)[0x58] != 0) {
    return 1;
}
v = 0;
if (g_flag_1b4e64 != 0) {
    v = FUN_00543010(g_ptr_1b4e68);
}
obj = FUN_00190a78(g_base_1b4e6c, 4, v);
uint16_t h = *(uint16_t*)((uint8_t*)(*(void**)((uint8_t*)obj + 0x40)) + 0x14);
if (h == 0x40) {
    return 1;
}
uint8_t stack8[16];
uint32_t stack4;
uint32_t selected;
uint8_t* base5 = g_struct_1b4e70;
if (g_flag_1b4e64 != 0) {
    uint32_t idx = FUN_00543010(g_ptr_1b4e68);
    if (idx != 0) {
        uint32_t* table = *(uint32_t**)(base5 + 8);
        selected = table[idx];
    } else {
        selected = *(uint32_t*)(base5 + 0xC);
    }
} else {
    selected = *(uint32_t*)(base5 + 0xC);
}
stack4 = selected;
void* tmp = FUN_0023345c(stack8, &stack4);
*(uint32_t*)tmp = g_vtype_1b4e74;
if (FUN_00588d30(stack8) == 0) {
    FUN_00233580(stack8);
    return 1;
}
if (FUN_00588d30(self + 0x3C) == 0) {
    FUN_00233580(stack8);
    return 1;
}
uint32_t selected2;
uint8_t* base5b = g_struct_1b4e78;
if (g_flag_1b4e64 != 0) {
    uint32_t idx = FUN_00543010(g_ptr_1b4e68);
    if (idx != 0) {
        uint32_t* table = *(uint32_t**)(base5b + 8);
        selected2 = table[idx];
    } else {
        selected2 = *(uint32_t*)(base5b + 0xC);
    }
} else {
    selected2 = *(uint32_t*)(base5b + 0xC);
}
if (selected2 == 3) {
    FUN_00233580(stack8);
    return 1;
}
FUN_00588d30(self + 0x3C);
FUN_00233580(stack8);
return 0;
}
