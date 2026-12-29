// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_00236ed4(void* arg0, uint32_t arg1);
void FUN_001824ac(uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3);
void* FUN_001b9e64(void* arg0, uint32_t arg1, void* arg2);
void* FUN_0023345c(void* arg0, void* arg1);
void FUN_00236f84(void* arg0);
void* FUN_001b9e24(void* arg0, void* arg1);
extern uint32_t LIT_001EB04C;
extern uint32_t LIT_001EB050;
extern uint32_t LIT_001EB054;
extern uint32_t LIT_001EB058;
extern uint32_t LIT_001EB05C;
extern uint32_t LIT_001EB060;
extern uint8_t LIT_001EB064[];
extern uint32_t LIT_001EB068;
extern uint32_t LIT_001EB06C;
extern uint32_t LIT_001EB070;
typedef void (*FUN_VoidPtrFn)(void*);
extern "C" void* Auto_001eaf28(void* arg0, void* arg1) __asm__("Auto_001eaf28");
extern "C" void* Auto_001eaf28(void* arg0, void* arg1) {
uint8_t local18[8];
uint8_t local20[4];
uint32_t local04;
uint32_t local08[4];
FUN_00236ed4(local18, LIT_001EB04C);
uint32_t v = *(uint32_t*)((uint8_t*)arg1 + 0x58);
uint32_t masked = (v << 10) >> 10;
if (masked == 0) {
    FUN_001824ac(LIT_001EB054, 0xD3u, LIT_001EB050, 0u);
    v = 0;
}
local04 = v;
uint8_t* base = (uint8_t*)FUN_001b9e64(arg0, 1u, local20);
*(uint32_t*)base = LIT_001EB058;
uint8_t* sub = (uint8_t*)FUN_0023345c(base + 0x6C, &local04);
*(uint32_t*)sub = LIT_001EB05C;
base = sub - 0x6C;
*(uint32_t*)(base + 0x60) = 0x4000u;
*(uint32_t*)(base + 0x64) = 0u;
base[0x68] = 0;
base[0x7C] = 0;
FUN_00236f84(local18);
*(uint32_t*)base = LIT_001EB060;
if (base[0x78] != 0) {
    uint8_t* p = *(uint8_t**)(base + 0x70);
    base[0x78] = 0;
    if (p != 0) {
        FUN_VoidPtrFn* vtbl = *(FUN_VoidPtrFn**)LIT_001EB064;
        vtbl[2]((void*)LIT_001EB064);
        *(uint16_t*)(p + 0x16) = (uint16_t)(*(uint16_t*)(p + 0x16) - 1u);
        vtbl = *(FUN_VoidPtrFn**)LIT_001EB064;
        vtbl[3]((void*)LIT_001EB064);
    }
}
{
    uint32_t* t = (uint32_t*)(uintptr_t)LIT_001EB068;
    local08[0] = LIT_001EB070;
    local08[1] = t[0];
    local08[2] = t[1];
    local08[3] = LIT_001EB06C;
}
FUN_001b9e24(base, local08);
*(uint32_t*)(base + 0x80) = 0u;
return (void*)base;
}
