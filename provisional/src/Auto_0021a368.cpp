// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_002389c4(void *arg0);
void *FUN_00245a60(void);
void FUN_00242d9c(void *arg0, uint32_t arg1, uint32_t arg2);
int32_t FUN_0024310c(void *arg0, void *arg1);
void FUN_00242d80(void *arg0, uint32_t arg1);
void FUN_001e8150(void *arg0, uint32_t arg1);
int32_t FUN_004843bc(void *arg0, uint32_t arg1);
uint32_t FUN_001a0ecc(void *arg0, void *arg1, void *arg2);
void FUN_00238b34(void *arg0);
extern uint32_t DAT_0021a4e8;
extern uint8_t *DAT_0021a4ec;
extern "C" uint32_t Auto_0021a368(uint8_t* arg0, void* arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg7) __asm__("Auto_0021a368");
extern "C" uint32_t Auto_0021a368(uint8_t* arg0, void* arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg7) {
uint8_t local[0x44];
FUN_002389c4(local);
uint8_t *r4 = (uint8_t *)FUN_00245a60() + 0x50;
uintptr_t vtable = *(uintptr_t *)r4;
((void (*)(void *))*(uintptr_t *)(vtable + 8))(r4);
uint16_t h = (uint16_t)((uint16_t)arg0[0x20] | ((uint16_t)arg0[0x21] << 8));
FUN_00242d9c(local, (uint32_t)h, 1);
int32_t ok = FUN_0024310c(local, arg1);
if (ok == 0) {
    uintptr_t vtable2 = *(uintptr_t *)r4;
    ((void (*)(void *))*(uintptr_t *)(vtable2 + 0xC))(r4);
    FUN_00238b34(local);
    return 0;
}
FUN_00242d80(local, 6);
if (arg1 != 0) {
    FUN_001e8150(arg1, arg2);
    FUN_001e8150(arg1, arg3);
    FUN_001e8150(arg1, arg4);
    FUN_001e8150(arg1, arg5);
    FUN_001e8150(arg1, arg6);
    FUN_001e8150(arg1, arg7);
}
*(uint32_t *)(DAT_0021a4ec + 0x14) = DAT_0021a4e8;
if ((arg0[0x34] != 0) && (FUN_004843bc(arg0, 0x10) != 0)) {
    uintptr_t vtable3 = *(uintptr_t *)r4;
    ((void (*)(void *))*(uintptr_t *)(vtable3 + 0xC))(r4);
    uint32_t result = FUN_001a0ecc(arg0, arg1, local);
    FUN_00238b34(local);
    return result;
}
uint32_t result = FUN_001a0ecc(arg0, arg1, local);
uintptr_t vtable4 = *(uintptr_t *)r4;
((void (*)(void *))*(uintptr_t *)(vtable4 + 0xC))(r4);
FUN_00238b34(local);
return result;
}
