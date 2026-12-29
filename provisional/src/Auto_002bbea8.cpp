// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_002b49f4(void *arg0, uint32_t arg1, int32_t arg2);
int32_t FUN_0048758c(void *arg0, void *arg1, int32_t arg2);
void *FUN_002c20c8(uint32_t arg0, uint32_t arg1, void *arg2, void *arg3);
void FUN_002b6d8c(void *arg0, uint32_t arg1);
int32_t FUN_00488ddc(void *arg0, void *arg1, uint32_t arg2);
void FUN_002b26a0(void *arg0, uint32_t arg1);
void FUN_002b2608(void *arg0, uint32_t arg1);
void FUN_002b2628(void *arg0, uint32_t arg1);
void FUN_002b2464(void *arg0, uint32_t arg1);
void FUN_002b8ba0(void *arg0, int32_t arg1);
void FUN_002c244c(void *arg0, void *arg1, uint32_t arg2, uint32_t arg3);
extern void *DAT_002bc000;
extern "C" uint32_t Auto_002bbea8(void* arg0) __asm__("Auto_002bbea8");
extern "C" uint32_t Auto_002bbea8(void* arg0) {
uint8_t *self = (uint8_t *)arg0;
uint8_t local[0x88];
uint32_t idx = (uint32_t)self[0x5e] + 0x40u;
uint32_t limit = 0;
uint8_t *obj;
uint32_t v;
FUN_002b49f4((void *)(local + 0x78), *(uint32_t *)(self + 0x68), (int32_t)(int8_t)self[0x5f]);
if (FUN_0048758c((void *)(local + 0x78), (void *)local, 0) == 0) {
    return 0;
}
if (self[0x70] == 0) {
    limit = *(uint32_t *)(self + 0x74);
} else if (self[0x70] == 1) {
    int64_t prod = (int64_t)(int32_t)*(uint32_t *)(self + 0x74) * (int64_t)(int32_t)*(uint32_t *)(local + 8);
    limit = (uint32_t)(prod / 1000);
}
if (*(uint32_t *)(local + 0x10) < limit) {
    return 0;
}
v = *(uint32_t *)(local + 4);
if ((int32_t)v > 2) {
    v = 2;
}
obj = (uint8_t *)FUN_002c20c8(v, idx, DAT_002bc000, (void *)self);
if (obj == 0) {
    return 0;
}
FUN_002b6d8c((void *)(local + 0x78), *(uint32_t *)(self + 0x64));
if (FUN_00488ddc((void *)(local + 0x78), (void *)(self + 0x88), *(uint32_t *)(self + 0x6c)) == 0) {
    return 0;
}
FUN_002b26a0((void *)(obj + 0x98), (uint32_t)self[0x8c]);
FUN_002b2608((void *)(obj + 0x98), (uint32_t)self[0x8f]);
FUN_002b2628((void *)(obj + 0x98), (uint32_t)self[0x8d]);
obj[0x98 + 0x18] = self[0x8e];
FUN_002b2464((void *)(obj + 0x98), (uint32_t)self[0x90]);
obj[0x13c] = self[0x5d];
FUN_002b8ba0(*(void **)(obj + 0x1a8), (int32_t)(int8_t)self[0x2e]);
FUN_002c244c((void *)obj, (void *)local, 0xFFFFFFFFu, limit);
*(void **)(self + 0x9c) = obj;
self[0x5c] = 1;
return 1;
}
