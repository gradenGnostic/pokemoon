// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_002389c4(void *arg0);
void *FUN_00232050(void);
void FUN_00242d9c(void *arg0, uint32_t arg1, uint32_t arg2);
int32_t FUN_0024310c(void *arg0, void *arg1);
void FUN_00242d80(void *arg0, uint32_t arg1);
void FUN_002343fc(void *arg0, const void *arg1, uint32_t arg2);
void FUN_001e8150(void *arg0, uint32_t arg1);
int32_t FUN_004843bc(void *arg0, uint32_t arg1);
uint32_t FUN_001a0ecc(void *arg0, void *arg1, void *arg2);
void FUN_00238b34(void *arg0);
extern uint32_t DAT_0022b024;
extern uint32_t DAT_0022b028;
extern "C" uint32_t Auto_0022aeb8(void* arg0, void* arg1, const void* arg2, uint32_t arg3, uint32_t arg4) __asm__("Auto_0022aeb8");
extern "C" uint32_t Auto_0022aeb8(void* arg0, void* arg1, const void* arg2, uint32_t arg3, uint32_t arg4) {
uint8_t stackBuf[64];
void *tmp;
uintptr_t base;
void *r4obj;
uint32_t result;

FUN_002389c4(stackBuf);
tmp = FUN_00232050();
base = 0;
if (tmp != 0) {
    base = *(uintptr_t *)((uint8_t *)tmp + 0xC);
}
r4obj = (void *)(base + 0x50);
((void (*)(void *))(*(uintptr_t **)r4obj)[2])(r4obj);

FUN_00242d9c(stackBuf, (uint32_t)*(uint16_t *)((uint8_t *)arg0 + 0x20), 1U);
if (FUN_0024310c(stackBuf, arg1) == 0) {
    ((void (*)(void *))(*(uintptr_t **)r4obj)[3])(r4obj);
    FUN_00238b34(stackBuf);
    return 0U;
}

FUN_00242d80(stackBuf, 0x33U);
FUN_002343fc(stackBuf, arg2, 4U);
if (arg1 != 0) {
    FUN_001e8150(arg1, arg3);
    FUN_001e8150(arg1, arg4);
}

*(uint32_t *)((uintptr_t)DAT_0022b028 + 0xC8U) = DAT_0022b024;

if (*(uint8_t *)((uint8_t *)arg0 + 0x34) != 0) {
    if (FUN_004843bc(arg0, 0x10U) != 0) {
        ((void (*)(void *))(*(uintptr_t **)r4obj)[3])(r4obj);
        result = FUN_001a0ecc(arg0, arg1, stackBuf);
        FUN_00238b34(stackBuf);
        return result;
    }
}

result = FUN_001a0ecc(arg0, arg1, stackBuf);
((void (*)(void *))(*(uintptr_t **)r4obj)[3])(r4obj);
FUN_00238b34(stackBuf);
return result;
}
