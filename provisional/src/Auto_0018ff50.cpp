// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void *FUN_0017c9ac(void *arg0, void *arg1);
extern void *FUN_0017a570(uint32_t size);
extern void *FUN_00186b80(void *obj, uint32_t arg1);
extern uint32_t FUN_00543010(uint32_t value);
extern uint32_t FUN_001869ec(void *obj, uint32_t arg1, uint32_t arg2);
extern void FUN_0017c98c(void *obj, uint32_t value);
extern void FUN_0017c99c(void *obj, uint32_t value);
extern void FUN_00233734(void *obj, void *valuePtr);
extern "C" void* Auto_0018ff50(void* arg0, uint32_t* arg1, int32_t arg2, int32_t arg3) __asm__("Auto_0018ff50");
extern "C" void* Auto_0018ff50(void* arg0, uint32_t* arg1, int32_t arg2, int32_t arg3) {
void *base = FUN_0017c9ac(arg0, (void *)arg1);
uint8_t *b = (uint8_t *)base;
uint32_t vtbl1 = *(uint32_t *)(uintptr_t)0x0019007Cu;
uint32_t vtbl2 = *(uint32_t *)(uintptr_t)0x00190080u;
*(uint32_t *)(b + 0x64) = 0;
*(uint32_t *)b = vtbl1;
b = b + 0x68;
*(uint32_t *)b = vtbl2;
*(uint32_t *)(b + 8) = 0;
*(uint8_t *)(b + 0x0c) = 1;
uint8_t *self = b - 0x68;
*(uint32_t *)(b + 4) = 0;
b = b + 0x10;
*(uint32_t *)b = vtbl2;
*(uint32_t *)(b + 8) = 0;
*(uint8_t *)(b + 0x0c) = 1;
*(uint32_t *)(b + 4) = 0;
*(uint32_t *)(self + 0x88) = 0;
void *obj = FUN_0017a570(0x3cu);
if (obj != 0) {
    obj = FUN_00186b80(obj, 1u);
}
*(void **)(self + 0x88) = obj;
uint8_t *flagPtr = (uint8_t *)(uintptr_t)*(uint32_t *)(uintptr_t)0x00190088u;
*(uint16_t *)(self + 0x60) = 0;
uint8_t *table = (uint8_t *)(uintptr_t)*(uint32_t *)(uintptr_t)0x00190084u;
uint32_t selected;
if (*flagPtr == 0) {
    selected = *(uint32_t *)(table + 0x0c);
} else {
    uint32_t *p = (uint32_t *)(uintptr_t)*(uint32_t *)(uintptr_t)0x0019008cu;
    uint32_t idx = FUN_00543010(*p);
    if (idx == 0) {
        selected = *(uint32_t *)(table + 0x0c);
    } else {
        uintptr_t basePtr = (uintptr_t)*(uint32_t *)(table + 8);
        selected = *(uint32_t *)(basePtr + (uintptr_t)idx * 4u);
    }
}
uint32_t tmp = selected;
*(uint32_t *)(self + 0x64) = selected;
uint32_t result = FUN_001869ec(*(void **)(self + 0x88), 0u, 0u);
*(uint32_t *)(self + 0x8c) = result;
*(uint8_t *)(self + 0x90) = 0;
*(uint8_t *)(self + 0x91) = 0;
if (arg2 != 0) {
    FUN_0017c98c(self, 0x20u);
}
uint32_t val = *(uint32_t *)arg1;
tmp = val;
if (val == 0) {
    FUN_0017c99c(self, 0x800u);
} else {
    FUN_0017c98c(self, 0x800u);
}
FUN_00233734(self + 0x68, &tmp);
return self;
}
