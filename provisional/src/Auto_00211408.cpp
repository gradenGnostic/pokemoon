// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
int FUN_001ccd10(void *arg0, void *arg1, void *arg2);
void FUN_002300b8(void *arg0);
void *FUN_0017a570(uint32_t arg0);
void FUN_001b9c80(void *arg0, void *arg1, void *arg2);
void FUN_001b9e24(void *arg0, void *arg1);
extern uintptr_t DAT_002114e8;
extern uintptr_t DAT_002114ec;
extern uintptr_t DAT_002114f0;
extern uintptr_t DAT_002114f4;
extern uintptr_t DAT_002114f8;
extern "C" void Auto_00211408(uint8_t* arg0) __asm__("Auto_00211408");
extern "C" void Auto_00211408(uint8_t* arg0) {
uint8_t *p0;
void *field2c;

p0 = *(uint8_t **)(*(uint8_t **)(arg0 + 0x6c) + 0x78);
field2c = *(void **)(p0 + 0x2c);
if (field2c == 0) {
    uintptr_t tmp[4];
    tmp[0] = DAT_002114e8;
    tmp[1] = DAT_002114f4;
    tmp[2] = DAT_002114f8;
    tmp[3] = (uintptr_t)&DAT_002114f0;
    FUN_001b9e24(arg0, tmp);
    return;
}

{
    void *obj = p0;
    if (p0 != 0) {
        obj = *(void **)(p0 + 0x24);
    }
    if (FUN_001ccd10(*(void **)((uint8_t *)obj + 0x18), arg0 + 0x78, field2c) == 0) {
        uintptr_t tmp[4];
        uint8_t *base = (uint8_t *)DAT_002114f8;
        tmp[0] = DAT_002114e8;
        tmp[1] = *(uintptr_t *)(base + 0x1f8);
        tmp[2] = *(uintptr_t *)(base + 0x1fc);
        tmp[3] = (uintptr_t)&DAT_002114f0;
        FUN_001b9e24(arg0, tmp);
        return;
    }
}

FUN_002300b8(arg0);
{
    uint8_t *mem = (uint8_t *)FUN_0017a570(0x10);
    if (mem != 0) {
        *(uintptr_t *)mem = DAT_002114e8;
        *(uintptr_t *)(mem + 4) = DAT_002114ec;
        *(uintptr_t *)(mem + 8) = DAT_002114f0;
        *(uintptr_t *)(mem + 0xc) = (uintptr_t)&DAT_002114f0;
    }
    FUN_001b9c80(arg0, arg0 + 0x78, mem);
}
}
