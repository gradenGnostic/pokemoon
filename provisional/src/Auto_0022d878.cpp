// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
typedef void (*VoidFn)(void *);
void FUN_002389c4(void *arg0);
void *FUN_00232050(void);
void FUN_00242d9c(void *arg0, uint16_t arg1, uint32_t arg2);
int32_t FUN_0024310c(void *arg0, void *arg1);
void FUN_00242d80(void *arg0, uint32_t arg1);
void FUN_002343fc(void *arg0, const void *arg1, uint32_t arg2);
void FUN_001e8150(void *arg0, uint32_t arg1);
int32_t FUN_004843bc(void *arg0, uint32_t arg1);
uint32_t FUN_001a0ecc(void *arg0, void *arg1, void *arg2);
void FUN_00238b34(void *arg0);
extern uint32_t DAT_0022d9d4;
extern uint32_t DAT_0022d9d8;
extern "C" uint32_t Auto_0022d878(uint8_t* arg0, void* arg1, const void* arg2, uint32_t arg3) __asm__("Auto_0022d878");
extern "C" uint32_t Auto_0022d878(uint8_t* arg0, void* arg1, const void* arg2, uint32_t arg3) {
alignas(4) uint8_t stackObj[0x44];
FUN_002389c4(stackObj);
uintptr_t tmpAddr = (uintptr_t)FUN_00232050();
if (tmpAddr != 0) {
    tmpAddr = (uintptr_t)*(uint32_t *)((uint8_t *)tmpAddr + 0xC);
}
uint8_t *r4 = (uint8_t *)tmpAddr + 0x50;
((VoidFn)(uintptr_t)*(uint32_t *)((uint8_t *)(uintptr_t)*(uint32_t *)r4 + 8))(r4);
FUN_00242d9c(stackObj, *(uint16_t *)(arg0 + 0x20), 1);
if (FUN_0024310c(stackObj, arg1) == 0) {
    ((VoidFn)(uintptr_t)*(uint32_t *)((uint8_t *)(uintptr_t)*(uint32_t *)r4 + 0xC))(r4);
    FUN_00238b34(stackObj);
    return 0;
}
FUN_00242d80(stackObj, 0x29);
FUN_002343fc(stackObj, arg2, 4);
if (arg1 != 0) {
    FUN_001e8150(arg1, arg3);
}
*(uint32_t *)((uint8_t *)(uintptr_t)DAT_0022d9d8 + 0xA0) = DAT_0022d9d4;
if (arg0[0x34] != 0 && FUN_004843bc(arg0, 0x10) != 0) {
    ((VoidFn)(uintptr_t)*(uint32_t *)((uint8_t *)(uintptr_t)*(uint32_t *)r4 + 0xC))(r4);
    uint32_t result = FUN_001a0ecc(arg0, arg1, stackObj);
    FUN_00238b34(stackObj);
    return result;
}
{
    uint32_t result = FUN_001a0ecc(arg0, arg1, stackObj);
    ((VoidFn)(uintptr_t)*(uint32_t *)((uint8_t *)(uintptr_t)*(uint32_t *)r4 + 0xC))(r4);
    FUN_00238b34(stackObj);
    return result;
}
}
