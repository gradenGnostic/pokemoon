// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* g_00471C90;
extern uint8_t g_00471C94[];
extern uint8_t g_00471C98[];
extern uint8_t g_00471C9C[];
void FUN_001074bc(int32_t arg0, int32_t arg1, int32_t arg2);
void* FUN_00100050(void* arg0, const void* arg1, uint32_t arg2, uint32_t arg3);
void* FUN_00105500(uint32_t arg0, void* arg1);
void* FUN_004b4968(uint32_t arg0, void* arg1);
void FUN_002fe954(void* arg0);
extern "C" void* Auto_00471b14(void* arg0, void* arg1) __asm__("Auto_00471b14");
extern "C" void* Auto_00471b14(void* arg0, void* arg1) {
uint8_t* self = (uint8_t*)arg0;
if (g_00471C90 != (void*)0) {
    FUN_001074bc(0, 0, 0);
}
g_00471C90 = (void*)self;
*(void**)(self + 0x0) = (void*)g_00471C94;
*(void**)(self + 0x4) = (void*)((uint8_t*)g_00471C94 + 0x2C);
self[0x8] = 0;
self[0x9] = 1;
self[0xA] = 0x54;
*(uint16_t*)(self + 0xC) = 0;
*(uint32_t*)(self + 0x10) = 0;
*(uint32_t*)(self + 0x14) = 0;
*(uint32_t*)(self + 0x18) = 0;
*(uint32_t*)(self + 0x1C) = 0;
*(uint32_t*)(self + 0x20) = 0;
*(uint32_t*)(self + 0x24) = 0;
*(uint32_t*)(self + 0x28) = 0;
*(uint32_t*)(self + 0x2C) = 0;
self[0x30] = 0;
self[0x31] = 0;
self[0x32] = 0;
void* r = FUN_00100050((void*)(self + 0x50), (const void*)g_00471C98, 0x30u, 0x64u);
uint8_t* base = (uint8_t*)r - 0x50;
base[0x1310] = 0;
*(uint32_t*)(base + 0x1318) = 0;
*(uint32_t*)(base + 0x131C) = 0;
void* p = FUN_00105500(0x50u, arg1);
if (p != (void*)0) {
    uint8_t* q = (uint8_t*)p;
    *(uint32_t*)(q + 0x0) = 0;
    *(uint32_t*)(q + 0x4) = 0;
    *(uint32_t*)(q + 0x10) = 0;
    *(uint32_t*)(q + 0x8) = 0;
    *(uint32_t*)(q + 0x14) = 0;
    *(uint32_t*)(q + 0x18) = 0;
    *(uint32_t*)(q + 0x1C) = 0;
    *(uint32_t*)(q + 0x20) = 0;
    *(uint32_t*)(q + 0x24) = 0;
    *(uint32_t*)(q + 0x28) = 0;
    *(uint32_t*)(q + 0x2C) = 0;
    *(uint32_t*)(q + 0x30) = 0;
    *(uint32_t*)(q + 0x34) = 0;
    *(uint32_t*)(q + 0x38) = 0;
    *(uint32_t*)(q + 0x3C) = 0;
    *(uint32_t*)(q + 0x40) = 0;
    *(uint32_t*)(q + 0x44) = 0;
    q[0x48] = 0;
}
*(void**)(base + 0x14) = p;
void* t = FUN_004b4968(0x1F40u, arg1);
if (t != (void*)0) {
    t = FUN_00100050(t, (const void*)g_00471C9C, 0x50u, 0x64u);
}
*(void**)(base + 0x1C) = t;
*(uint32_t*)(base + 0x20) = 0x64u;
void* p2 = *(void**)(base + 0x14);
*(void**)((uint8_t*)p2 + 0x0) = p2;
void* p3 = *(void**)(base + 0x14);
*(void**)((uint8_t*)p3 + 0x4) = p3;
FUN_002fe954((void*)(base + 0x38));
return (void*)base;
}
