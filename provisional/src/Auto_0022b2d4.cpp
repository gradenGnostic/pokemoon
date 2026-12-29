// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_002389c4(void *arg0);
void *FUN_00232050(void);
void FUN_00242d9c(void *arg0, uint32_t arg1, uint32_t arg2);
int32_t FUN_0024310c(void *arg0, void *arg1);
void FUN_00242d80(void *arg0, uint32_t arg1);
void FUN_001e8150(void *arg0, uint32_t arg1);
int32_t FUN_004843bc(void *arg0, uint32_t arg1);
uint32_t FUN_001a0ecc(void *arg0, void *arg1, void *arg2);
void FUN_00238b34(void *arg0);
extern uintptr_t DAT_0022b438;
extern uint32_t DAT_0022b434;
extern "C" uint32_t Auto_0022b2d4(uint8_t* arg0, uint8_t* arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_0022b2d4");
extern "C" uint32_t Auto_0022b2d4(uint8_t* arg0, uint8_t* arg1, uint32_t arg2, uint32_t arg3) {
uint8_t spbuf[0x44];
uint8_t *r5 = arg0 + 0x9c;
uint8_t *r6 = arg1;
uint32_t r8v = arg2;
uint32_t sbv = arg3;
FUN_002389c4(spbuf);
uintptr_t t = (uintptr_t)FUN_00232050();
if (t != 0) {
    t = *(uintptr_t *)(t + 0x0c);
}
uint8_t *r4 = (uint8_t *)(t + 0x50);
((void (*)(void *))(*(uintptr_t *)((*(uintptr_t *)r4) + 8)))(r4);
FUN_00242d9c(spbuf, (uint32_t)*(uint16_t *)(r5 + 0x20), 1);
if (FUN_0024310c(spbuf, r6) == 0) {
    ((void (*)(void *))(*(uintptr_t *)((*(uintptr_t *)r4) + 0x0c)))(r4);
    FUN_00238b34(spbuf);
    return 0;
}
FUN_00242d80(spbuf, 0x31);
if (r6 != 0) {
    FUN_001e8150(r6, r8v);
    FUN_001e8150(r6, sbv);
}
*(uint32_t *)((uint8_t *)DAT_0022b438 + 0xC0) = DAT_0022b434;
if (*(uint8_t *)(r5 + 0x34) != 0) {
    if (FUN_004843bc(r5, 0x10) != 0) {
        ((void (*)(void *))(*(uintptr_t *)((*(uintptr_t *)r4) + 0x0c)))(r4);
        uint32_t ret = FUN_001a0ecc(r5, r6, spbuf);
        FUN_00238b34(spbuf);
        return ret;
    }
}
{
    uint32_t ret = FUN_001a0ecc(r5, r6, spbuf);
    ((void (*)(void *))(*(uintptr_t *)((*(uintptr_t *)r4) + 0x0c)))(r4);
    FUN_00238b34(spbuf);
    return ret;
}
}
