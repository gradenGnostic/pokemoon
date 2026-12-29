// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_00108b84(uint8_t* arg0, const uint8_t* arg1, const void* arg2);
void FUN_00457a1c(void* arg0, uint8_t* arg1, const uint8_t* arg2);
void FUN_0035e9f8(void* arg0);
void FUN_0035ea24(void* arg0, uint32_t arg1);
void FUN_0035e92c(void* arg0, uint32_t arg1);
void FUN_0035e9cc(void* arg0, uint32_t arg1);
void FUN_0035ea50(void* arg0, uint32_t arg1);
void FUN_0035ea7c(void* arg0, uint32_t arg1);
void FUN_0035be88(uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3);
extern const void* g_lit_004584b8;
extern uint8_t* g_lit_004584bc;
extern uint8_t* g_lit_004584c0;
extern uint8_t* g_lit_004584c4;
extern uint8_t* g_lit_004584c8;
extern uint8_t* g_lit_004584cc;
extern uint8_t* g_lit_004584d0;
extern uint8_t* g_lit_004584d4;
extern uint8_t* g_lit_004584d8;
extern uint8_t* g_lit_004584dc;
extern "C" void Auto_00458384(void* arg0, uint8_t* arg1, uint32_t arg2, const uint8_t* arg3) __asm__("Auto_00458384");
extern "C" void Auto_00458384(void* arg0, uint8_t* arg1, uint32_t arg2, const uint8_t* arg3) {
if (arg1 == 0) {
    FUN_0035be88(0, 0, 0, 0);
    return;
}
FUN_00108b84((uint8_t*)((uintptr_t)arg1 + 0xD0), arg3, g_lit_004584b8);
FUN_00457a1c(arg0, arg1, arg3);
uint8_t* base = (uint8_t*)((uintptr_t)arg1 + 0x2C00);
if (*(uint16_t*)(base + 0x88) != 0) {
    void* obj = (void*)((uintptr_t)arg1 + 0x2C98);
    FUN_0035e9f8(obj);
    FUN_0035ea24(obj, *(uint8_t*)((uintptr_t)g_lit_004584bc + (uintptr_t)arg1));
    FUN_0035e92c(obj, *(uint8_t*)((uintptr_t)g_lit_004584c0 + (uintptr_t)arg1));
    FUN_0035e9cc(obj, *(uint8_t*)((uintptr_t)g_lit_004584c4 + (uintptr_t)arg1));
    FUN_0035ea50(obj, *(uint8_t*)((uintptr_t)g_lit_004584c8 + (uintptr_t)arg1));
    FUN_0035ea7c(obj, *(uint8_t*)((uintptr_t)g_lit_004584cc + (uintptr_t)arg1));
}
if (*(uint16_t*)(base + 0x80) == 0) {
    return;
}
{
    void* obj2 = (void*)((uintptr_t)arg1 + 0x2C90);
    FUN_0035e9f8(obj2);
    FUN_0035ea24(obj2, *(uint8_t*)((uintptr_t)g_lit_004584d0 + (uintptr_t)arg1));
    FUN_0035e92c(obj2, *(uint8_t*)((uintptr_t)g_lit_004584d4 + (uintptr_t)arg1));
    FUN_0035e9cc(obj2, *(uint8_t*)((uintptr_t)g_lit_004584d8 + (uintptr_t)arg1));
    FUN_0035ea50(obj2, *(uint8_t*)((uintptr_t)g_lit_004584dc + (uintptr_t)arg1));
    FUN_0035ea7c(obj2, *(uint8_t*)((uintptr_t)arg1 + 0x2C86));
    return;
}
}
