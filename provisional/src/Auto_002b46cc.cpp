// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void *FUN_002b70b8(void *arg0);
void *FUN_002b6e4c(void *arg0, uint32_t arg1);
void *FUN_002b716c(void *arg0, void *arg1);
extern "C" int32_t Auto_002b46cc(uint8_t* arg0, const uint8_t* arg1, const uint8_t* arg2) __asm__("Auto_002b46cc");
extern "C" int32_t Auto_002b46cc(uint8_t* arg0, const uint8_t* arg1, const uint8_t* arg2) {
uint8_t *ctx = (uint8_t *)FUN_002b70b8((void *)arg0);
uint8_t *obj = (uint8_t *)FUN_002b6e4c((void *)ctx, 16u);
*(uint32_t *)(obj + 0x0c) = *(uint32_t *)(ctx + 0x184);
obj[4] = 0x0f;
*(void **)(obj + 0x10) = (void *)(arg0 + 0x128);
for (uint32_t i = 0; i < 9u; ++i) {
    *(uint32_t *)(obj + 0x14 + i * 4u) = *(const uint32_t *)(arg1 + i * 4u);
}
*(uint32_t *)(obj + 0x38) = (uint32_t)arg1[0x24] | ((uint32_t)arg1[0x25] << 8) | ((uint32_t)arg1[0x26] << 16) | ((uint32_t)arg1[0x27] << 24);
*(uint32_t *)(obj + 0x3c) = *(const uint32_t *)(arg2 + 0);
void *submitResult = FUN_002b716c((void *)ctx, (void *)obj);
int32_t count = *(const int32_t *)(arg2 + 8);
if (count > 0) {
    uint8_t b = *(const uint8_t *)(arg2 + 4);
    uint8_t *ctx2 = (uint8_t *)FUN_002b70b8(submitResult);
    uint8_t *obj2 = (uint8_t *)FUN_002b6e4c((void *)ctx2, 7u);
    *(uint32_t *)(obj2 + 0x0c) = *(uint32_t *)(ctx2 + 0x184);
    obj2[4] = 0x10;
    *(void **)(obj2 + 0x10) = (void *)(arg0 + 0x128);
    *(uint32_t *)(obj2 + 0x14) = (uint32_t)b;
    *(int32_t *)(obj2 + 0x18) = count;
    FUN_002b716c((void *)ctx2, (void *)obj2);
}
arg0[0x121] = 1;
return 1;
}
