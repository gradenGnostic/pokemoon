// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void *FUN_00344dc8(void *arg0, void *arg1, void *arg2, uint32_t arg3, uint32_t *arg4);
void FUN_00171a6c(void *arg0, uint32_t arg1);
void *FUN_00171bf4(void *arg0, uint32_t arg1);
void *FUN_001089d0(void *arg0, uint32_t arg1);
void FUN_001074bc(uint32_t arg0, uint32_t arg1, uint32_t arg2);
extern "C" uint32_t Auto_003445d4(void* arg0, void* arg1, void* arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5) __asm__("Auto_003445d4");
extern "C" uint32_t Auto_003445d4(void* arg0, void* arg1, void* arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5) {
uint8_t *self = (uint8_t *)arg0;
if (self[0x28] != 0) {
    return (uint32_t)self[0x28];
}
uint32_t local4 = 0;
uint32_t local8 = 0;
void *res = FUN_00344dc8(arg0, arg1, arg2, arg3, &local4);
*(uintptr_t *)(self + 0x4) = (uintptr_t)res;
if (res == 0) {
    FUN_001074bc(0, 0, 0);
}
res = FUN_00344dc8(arg0, arg1, arg2, arg4, &local8);
*(uintptr_t *)(self + 0x8) = (uintptr_t)res;
if (res == 0) {
    FUN_001074bc(0, 0, 0);
}
FUN_00171a6c((void *)(*(uintptr_t *)(self + 0x4)), local4);
void *res2 = FUN_00171bf4((void *)(*(uintptr_t *)(self + 0x8)), local8);
*(uintptr_t *)(self + 0xC) = (uintptr_t)res2;
if (res2 == 0) {
    FUN_001074bc(0, 0, 0);
}
*(uint32_t *)(self + 0x20) = arg5;
*(uint32_t *)(self + 0x24) = 0;
uint32_t allocSize = arg5 * 4;
void *p = FUN_001089d0(arg1, allocSize);
*(uintptr_t *)(self + 0x10) = (uintptr_t)p;
p = FUN_001089d0(arg1, allocSize);
*(uintptr_t *)(self + 0x18) = (uintptr_t)p;
p = FUN_001089d0(arg1, allocSize);
*(uintptr_t *)(self + 0x14) = (uintptr_t)p;
if (*(uintptr_t *)(self + 0x10) == 0) {
    FUN_001074bc(0, 0, 0);
}
if (*(uintptr_t *)(self + 0x18) == 0) {
    FUN_001074bc(0, 0, 0);
}
if (*(uintptr_t *)(self + 0x14) == 0) {
    FUN_001074bc(0, 0, 0);
}
self[0x28] = 1;
return 1;
}
