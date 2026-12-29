// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void *PTR_003d7724;
extern void *PTR_003d7728;
void FUN_003d2b2c(void *arg0);
void FUN_00190d74(void *arg0);
void FUN_0017a54c(void *arg0);
void FUN_0030181c(void *arg0);
void *FUN_0045b5d4(void *arg0);
void FUN_001074bc(uint32_t arg0, uint32_t arg1, uint32_t arg2);
extern "C" void* Auto_003d7610(void* arg0) __asm__("Auto_003d7610");
extern "C" void* Auto_003d7610(void* arg0) {
uint8_t *self = (uint8_t *)arg0;
uint8_t *base = (uint8_t *)PTR_003d7724;
uint8_t *obj;
void (**vptr)(void *);

*(uint8_t **)self = base;
*(uint8_t **)(self + 4) = base + 0x48;
*(uint8_t **)(self + 8) = base + 0x64;

FUN_003d2b2c(self + 0x60);

obj = *(uint8_t **)(self + 0x50);
if (obj != 0) {
    FUN_00190d74(*(void **)obj);
    FUN_0017a54c(obj);
}

obj = *(uint8_t **)(self + 0x28);
if (obj != 0) {
    vptr = *(void (***)(void *))obj;
    vptr[1](obj);
    *(uint8_t **)(self + 0x28) = 0;
}

obj = *(uint8_t **)(self + 0x80);
if (obj != 0) {
    vptr = *(void (***)(void *))obj;
    vptr[1](obj);
    *(uint8_t **)(self + 0x80) = 0;
}

obj = *(uint8_t **)(self + 0x20);
if (obj != 0) {
    vptr = *(void (***)(void *))obj;
    vptr[1](obj);
    *(uint8_t **)(self + 0x20) = 0;
}

obj = *(uint8_t **)(self + 0x18);
if (obj != 0) {
    vptr = *(void (***)(void *))obj;
    vptr[2](obj);
    *(uint8_t **)(self + 0x18) = 0;
}

obj = *(uint8_t **)(self + 0x1c);
if (obj != 0) {
    FUN_0030181c(obj);
    *(uint8_t **)(self + 0x1c) = 0;
}

self = (uint8_t *)FUN_0045b5d4(self + 0x90) - 0x90;

if (*((void **)PTR_003d7728) == 0) {
    FUN_001074bc(0, 0, 0);
}
*((void **)PTR_003d7728) = 0;

return self;
}
