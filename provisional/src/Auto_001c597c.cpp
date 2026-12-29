// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void *DAT_001c5a90;
void FUN_00236d68(void *arg0);
void FUN_0017c8a0(void *arg0, uint32_t arg1);
void *FUN_001e8360(void *arg0);
void *FUN_0017cad8(void *arg0);
void *FUN_00230558(void *arg0);
void *FUN_00236f84(void *arg0);
void FUN_001b9ee8(void *arg0);
extern "C" void Auto_001c597c(void* arg0) __asm__("Auto_001c597c");
extern "C" void Auto_001c597c(void* arg0) {
uint8_t *base;
void *obj;
void *tmp;
uint8_t *p;

base = (uint8_t *)arg0;
*(void **)base = DAT_001c5a90;
FUN_00236d68(*(void **)(base + 0x78));

obj = *(void **)(base + 0x90);
if (obj != 0) {
    *(void **)(base + 0x90) = 0;
    ((void (**)(void *))*(void **)obj)[1](obj);
}

obj = *(void **)(base + 0x98);
if (obj != 0) {
    *(void **)(base + 0x98) = 0;
    ((void (**)(void *))*(void **)obj)[1](obj);
}

FUN_0017c8a0(base + 0xd0, 4);

obj = *(void **)(base + 0x1a8);
if (obj != 0) {
    ((void (**)(void *))*(void **)obj)[1](obj);
    *(void **)(base + 0x1a8) = 0;
}

tmp = FUN_001e8360(base + 0x130);
tmp = FUN_0017cad8((uint8_t *)tmp - 0x60);
tmp = FUN_00230558((uint8_t *)tmp - 0x24);

p = (uint8_t *)tmp - 0xc;
obj = *(void **)p;
if (obj != 0) {
    ((void (**)(void *))*(void **)obj)[1](obj);
}

p = p - 0xc;
obj = *(void **)(p + 4);
p = p + 4;
if (obj != 0) {
    ((void (**)(void *))*(void **)obj)[1](obj);
}

p = p - 0xc;
obj = *(void **)(p + 4);
p = p + 4;
if (obj != 0) {
    ((void (**)(void *))*(void **)obj)[1](obj);
}

tmp = FUN_00236f84(p - 0x10);
tmp = FUN_00236f84((uint8_t *)tmp - 0x10);
FUN_001b9ee8((uint8_t *)tmp - 0x70);
}
