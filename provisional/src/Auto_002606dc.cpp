// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint8_t g_00260834;
extern uint32_t g_00260838;
extern uint8_t g_0026083C;
extern uint8_t g_00260840;
extern uint32_t g_00260844;
extern uint8_t g_00260848;
extern uint32_t g_0026084C;
void FUN_004848b4(void* arg0, int32_t* arg1);
uint32_t FUN_004848a4(int32_t* arg0);
void FUN_00260280(const uint8_t* arg0, uint8_t* arg1, uint32_t arg2, void* arg3);
void FUN_002fec20(uint8_t* arg0, const uint8_t* arg1, uint32_t arg2);
void FUN_002fe954(void* arg0, uint32_t arg1);
void FUN_00108a70(uint8_t* arg0, uint32_t arg1);
uint32_t FUN_00261854(void* arg0, void* arg1, const uint8_t* arg2, const uint8_t* arg3, const uint8_t* arg4);
void FUN_00105b38(uint32_t arg0, uint32_t arg1, uint32_t arg2);
extern "C" uint32_t Auto_002606dc(int32_t* arg0, uint8_t* arg1) __asm__("Auto_002606dc");
extern "C" uint32_t Auto_002606dc(int32_t* arg0, uint8_t* arg1) {
uint8_t local[8];
uintptr_t vtbl;
uint32_t (*vfn)(int32_t*, const uint8_t*, uint32_t);
uint32_t r0;
uint8_t* r7;
uint32_t tmp;
uint32_t sp4;
uint32_t res;
uint8_t* p;
uint32_t i;

vtbl = *(uintptr_t*)(void*)arg0;
vfn = *(uint32_t (**)(int32_t*, const uint8_t*, uint32_t))(void*)(vtbl + 0x14);
r0 = vfn(arg0, &g_00260834, 0x15);
if (r0 == 0) {
    return g_00260838;
}
r7 = (uint8_t*)(uintptr_t)r0 + 2;

FUN_004848b4((void*)local, arg0);
tmp = FUN_004848a4(arg0);
FUN_00260280(&g_0026083C, r7, tmp, (void*)local);

vtbl = *(uintptr_t*)(void*)arg0;
vfn = *(uint32_t (**)(int32_t*, const uint8_t*, uint32_t))(void*)(vtbl + 0x14);
r0 = vfn(arg0, &g_00260834, 0x18);
if (r0 == 0) {
    FUN_002fe954((void*)arg1, 0x280);
    return 0;
}
FUN_002fec20(&g_00260840, (const uint8_t*)(uintptr_t)r0 + 2, 0xFE);

vtbl = *(uintptr_t*)(void*)arg0;
vfn = *(uint32_t (**)(int32_t*, const uint8_t*, uint32_t))(void*)(vtbl + 0x14);
r0 = vfn(arg0, &g_00260834, 0x19);
if (r0 != 0) {
    FUN_002fec20(&g_00260840 + 0xFE, (const uint8_t*)(uintptr_t)r0 + 2, 0xFE);
} else {
    FUN_00108a70(&g_00260840 + 0xFE, 0xFE);
}

sp4 = *(uint32_t*)(void*)&g_00260844;
res = FUN_00261854((void*)&sp4, (void*)arg1, &g_00260848 - 0x206, &g_00260848 - 0xFE, &g_00260848);
if (res == g_0026084C) {
    uint32_t sign;
    sign = res >> 31;
    if (sign != 0) {
        FUN_00105b38(res, 0x0026080Cu, sign);
    }
}

p = (uint8_t*)arg1 - 0x0C;
for (i = 8; i != 0; i--) {
    *(uint16_t*)(void*)(p + 0x28) = 0;
    *(uint16_t*)(void*)(p + 0x50) = 0;
    p += 0x50;
}

return res;
}
