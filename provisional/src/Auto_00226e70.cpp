// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_002389c4(void *arg0);
void *FUN_00232050(void);
void FUN_00242dac(void *arg0, int32_t arg1, uint32_t arg2);
int32_t FUN_0017c144(void *arg0);
void FUN_002343fc(void *arg0, const void *arg1, uint32_t arg2);
void FUN_001cb1f8(void *arg0, int32_t arg1);
int32_t FUN_001a0ecc(void *arg0, void *arg1, void *arg2);
void FUN_00238b34(void *arg0);
extern "C" int32_t Auto_00226e70(void* arg0, void* arg1, int32_t arg2, int32_t arg3) __asm__("Auto_00226e70");
extern "C" int32_t Auto_00226e70(void* arg0, void* arg1, int32_t arg2, int32_t arg3) {
uint8_t buf[0x44];
FUN_002389c4((void *)buf);
{
    void *tmp = FUN_00232050();
    uintptr_t base = (uintptr_t)tmp;
    void *obj;
    void **vt;
    int32_t result;
    if (tmp != (void *)0) {
        base = (uintptr_t)*(uint32_t *)((uint8_t *)tmp + 0x0c);
    }
    obj = (void *)(base + 0x50u);
    vt = *(void ***)obj;
    ((void (*)(void *))vt[2])(obj);
    FUN_00242dac((void *)buf, 1, (uint32_t)*(uint16_t *)((uint8_t *)arg0 + 0x20));
    if (FUN_0017c144(arg1) == 0) {
        vt = *(void ***)obj;
        ((void (*)(void *))vt[3])(obj);
        FUN_00238b34((void *)buf);
        return 0;
    }
    {
        uint32_t tmp4 = *(uint32_t *)((uint8_t *)arg1 + 0x44);
        FUN_002343fc((void *)buf, (const void *)&tmp4, 4u);
        tmp4 = 7u;
        FUN_002343fc((void *)buf, (const void *)&tmp4, 4u);
    }
    FUN_001cb1f8((void *)buf, arg2);
    FUN_001cb1f8((void *)buf, arg3);
    {
        uint32_t lit_val = *(uint32_t *)(uintptr_t)0x00226FD4u;
        uint32_t lit_ptr = *(uint32_t *)(uintptr_t)0x00226FD8u;
        *(uint32_t *)(uintptr_t)(lit_ptr + 0x18u) = lit_val;
    }
    if ((*(uint8_t *)((uint8_t *)arg0 + 0x34) != 0) && ((*(uint32_t *)((uint8_t *)arg0 + 0x2c) & 0x10u) != 0)) {
        vt = *(void ***)obj;
        ((void (*)(void *))vt[3])(obj);
        result = FUN_001a0ecc(arg0, arg1, (void *)buf);
        FUN_00238b34((void *)buf);
        return result;
    }
    result = FUN_001a0ecc(arg0, arg1, (void *)buf);
    vt = *(void ***)obj;
    ((void (*)(void *))vt[3])(obj);
    FUN_00238b34((void *)buf);
    return result;
}
}
