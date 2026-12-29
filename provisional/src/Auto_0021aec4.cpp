// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_002389c4(void* arg0);
void* FUN_00245a60(void);
void FUN_00242d9c(void* arg0, uint32_t arg1, uint32_t arg2);
int32_t FUN_0024310c(void* arg0, void* arg1);
void FUN_00242d80(void* arg0, uint32_t arg1);
void FUN_002343fc(void* arg0, const void* arg1, uint32_t arg2);
void FUN_0017944c(void* arg0, const void* arg1);
int32_t FUN_004843bc(void* arg0, uint32_t arg1);
uint32_t FUN_001a0ecc(void* arg0, void* arg1, void* arg2);
void FUN_00238b34(void* arg0);
extern "C" uint32_t Auto_0021aec4(void* arg0, void* arg1, const void* arg2, const void* arg3, const void* arg4, const void* arg5) __asm__("Auto_0021aec4");
extern "C" uint32_t Auto_0021aec4(void* arg0, void* arg1, const void* arg2, const void* arg3, const void* arg4, const void* arg5) {
alignas(4) uint8_t buf[0x44];
FUN_002389c4((void*)buf);
uint8_t* mgr = (uint8_t*)FUN_00245a60() + 0x50;
{
    uintptr_t vt = *(uint32_t*)(void*)mgr;
    ((void (*)(void*))(uintptr_t)*(uint32_t*)(vt + 8u))((void*)mgr);
}
FUN_00242d9c((void*)buf, (uint32_t)*(uint16_t*)((uint8_t*)arg0 + 0x20), 1u);
if (FUN_0024310c((void*)buf, arg1) == 0) {
    uintptr_t vt = *(uint32_t*)(void*)mgr;
    ((void (*)(void*))(uintptr_t)*(uint32_t*)(vt + 0xCu))((void*)mgr);
    FUN_00238b34((void*)buf);
    return 0u;
}
FUN_00242d80((void*)buf, 7u);
FUN_002343fc((void*)buf, arg2, 4u);
FUN_0017944c((void*)buf, arg3);
FUN_002343fc((void*)buf, arg4, 4u);
FUN_002343fc((void*)buf, arg5, 4u);
{
    uint32_t g1 = *(uint32_t*)(uintptr_t)0x0021B038u;
    uint32_t g0 = *(uint32_t*)(uintptr_t)0x0021B034u;
    *(uint32_t*)(uintptr_t)(g1 + 0x18u) = g0;
}
if ((*(uint8_t*)((uint8_t*)arg0 + 0x34) != 0u) && (FUN_004843bc(arg0, 0x10u) != 0)) {
    uintptr_t vt = *(uint32_t*)(void*)mgr;
    ((void (*)(void*))(uintptr_t)*(uint32_t*)(vt + 0xCu))((void*)mgr);
    uint32_t result = FUN_001a0ecc(arg0, arg1, (void*)buf);
    FUN_00238b34((void*)buf);
    return result;
}
{
    uint32_t result = FUN_001a0ecc(arg0, arg1, (void*)buf);
    uintptr_t vt = *(uint32_t*)(void*)mgr;
    ((void (*)(void*))(uintptr_t)*(uint32_t*)(vt + 0xCu))((void*)mgr);
    FUN_00238b34((void*)buf);
    return result;
}
}
