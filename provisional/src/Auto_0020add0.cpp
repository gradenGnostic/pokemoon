// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_002389c4(void *arg0);
void *FUN_00232050(void);
void FUN_00242d9c(void *arg0, uint32_t arg1, uint32_t arg2);
int32_t FUN_0024310c(void *arg0, void *arg1);
void FUN_00242d80(void *arg0, uint32_t arg1);
void FUN_005444ec(void *arg0, uint32_t arg1);
void FUN_001e8150(void *arg0, uint32_t arg1);
int32_t FUN_004843bc(void *arg0, uint32_t arg1);
uint32_t FUN_001a0ecc(void *arg0, void *arg1, void *arg2);
void FUN_00238b34(void *arg0);
extern "C" uint32_t Auto_0020add0(void* arg0, void* arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4) __asm__("Auto_0020add0");
extern "C" uint32_t Auto_0020add0(void* arg0, void* arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4) {
uint8_t buf[0x40];
FUN_002389c4(buf);
void *t = FUN_00232050();
if (t != 0) {
    t = *(void **)((uint8_t *)t + 0x0C);
}
void *obj4 = (void *)((uint8_t *)t + 0x50);
{
    uintptr_t *vt = *(uintptr_t **)obj4;
    ((void (*)(void *))vt[2])(obj4);
}
FUN_00242d9c(buf, (uint32_t)*(uint16_t *)((uint8_t *)arg0 + 0x20), 1);
if (FUN_0024310c(buf, arg1) == 0) {
    uintptr_t *vt = *(uintptr_t **)obj4;
    ((void (*)(void *))vt[3])(obj4);
    FUN_00238b34(buf);
    return 0;
}
FUN_00242d80(buf, 0x0E);
FUN_005444ec(buf, arg2);
if (arg1 != 0) {
    FUN_001e8150(arg1, arg3);
    FUN_001e8150(arg1, arg4);
}
{
    uintptr_t lit_a = *(uintptr_t *)(uintptr_t)0x0020AF38;
    uintptr_t lit_b = *(uintptr_t *)(uintptr_t)0x0020AF3C;
    *(uint32_t *)((uint8_t *)lit_b + 0x34) = (uint32_t)lit_a;
}
if (((uint8_t *)arg0)[0x34] != 0) {
    if (FUN_004843bc(arg0, 0x10) != 0) {
        uintptr_t *vt = *(uintptr_t **)obj4;
        ((void (*)(void *))vt[3])(obj4);
        uint32_t res = FUN_001a0ecc(arg0, arg1, buf);
        FUN_00238b34(buf);
        return res;
    }
}
{
    uint32_t res = FUN_001a0ecc(arg0, arg1, buf);
    uintptr_t *vt = *(uintptr_t **)obj4;
    ((void (*)(void *))vt[3])(obj4);
    FUN_00238b34(buf);
    return res;
}
}
