// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void *FUN_003576e8(void);
void FUN_003f49b8(void *, void *);
void *FUN_003f4a68(void);
void *FUN_00105500(uint32_t, void *);
void *FUN_003ca468(void *);
void FUN_003c95d4(void *, void *);
uint64_t FUN_003f4c00(void *, void *);
extern "C" void Auto_003c8b38(int32_t arg0, uint32_t* arg1) __asm__("Auto_003c8b38");
extern "C" void Auto_003c8b38(int32_t arg0, uint32_t* arg1) {
void *p;
void *p2;
void *obj;
void *tmp;
void *mem;
void *inst;
void *ctx;
uint64_t res;

p = FUN_003576e8();
if (p != 0) {
    p2 = FUN_003576e8();
    FUN_003f49b8(p2, *(void **)((const uint8_t *)(uintptr_t)arg0 + 0x18));
}
arg1[3] = (uint32_t)arg0;
ctx = *(void **)((const uint8_t *)(uintptr_t)arg0 + 0x10);
obj = FUN_003576e8();
if (obj == 0) {
    *(uint32_t *)((uint8_t *)(uintptr_t)arg0 + 8) = 0U;
    *(uint32_t *)((uint8_t *)(uintptr_t)arg0 + 12) = 0U;
    return;
}
tmp = FUN_003f4a68();
if (tmp == 0) {
    *(uint32_t *)((uint8_t *)(uintptr_t)arg0 + 8) = 0U;
    *(uint32_t *)((uint8_t *)(uintptr_t)arg0 + 12) = 0U;
    return;
}
mem = FUN_00105500(0x80U, tmp);
if (mem == 0) {
    inst = 0;
} else {
    inst = FUN_003ca468(mem);
}
*(void **)((uint8_t *)inst + 0x1C) = ctx;
FUN_003c95d4(inst, arg1);
res = FUN_003f4c00(obj, inst);
*(uint32_t *)((uint8_t *)(uintptr_t)arg0 + 8) = (uint32_t)res;
*(uint32_t *)((uint8_t *)(uintptr_t)arg0 + 12) = (uint32_t)(res >> 32);
}
