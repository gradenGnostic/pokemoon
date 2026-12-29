// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void *FUN_0048ee3c(void *arg0, int32_t arg1);
void *FUN_00499674(void *arg0, int32_t arg1);
int32_t FUN_003bf4d4(void *arg0, void *arg1, int32_t arg2);
void *FUN_00499cdc(void *arg0, int32_t arg1);
extern "C" void* Auto_002d37c4(void* arg0) __asm__("Auto_002d37c4");
extern "C" void* Auto_002d37c4(void* arg0) {
uint8_t *self = (uint8_t *)arg0;
int32_t maxv = 0;
void *r8v = FUN_00499674(FUN_0048ee3c(*(void **)(self + 0x60), 0), 0);
int32_t count = *(int32_t *)(self + 0x354);
if (count > 0) {
    int32_t i = 0;
    do {
        uint8_t *elem = *(uint8_t **)(self + 0x14c + i * 4);
        void *inner = *(void **)(elem + 4);
        int32_t v = FUN_003bf4d4(inner, r8v, 10);
        if (maxv < v) {
            maxv = v;
        }
        i = i + 1;
        count = *(int32_t *)(self + 0x354);
    } while (i < count);
}
float s17 = (float)maxv;
int32_t count2 = *(int32_t *)(self + 0x354);
if (count2 > 4) {
    count2 = 4;
}
float s16c = *(const float *)(uintptr_t)0x002D38E8u;
void *base = FUN_0048ee3c(*(void **)(self + 0x60), 0);
if (count2 != 0) {
    const uint32_t *table = (const uint32_t *)(uintptr_t)(*(const uint32_t *)(uintptr_t)0x002D38ECu);
    uint32_t i = 0;
    do {
        uint8_t *o = (uint8_t *)FUN_00499674(base, (int32_t)table[i]);
        *(float *)(o + 0x3c) = s17;
        *(float *)(o + 0x40) = s16c;
        uint8_t b = *(uint8_t *)(o + 0x44);
        *(uint8_t *)(o + 0x44) = (uint8_t)((b & 0xEFu) | 0x10u);
        i = i + 1;
    } while (i < (uint32_t)count2);
}
uint8_t *out = (uint8_t *)FUN_00499cdc(base, 0x17);
*(float *)(out + 0x3c) = s17 + s16c;
*(float *)(out + 0x40) = s16c + s16c * (float)(uint32_t)count2;
uint8_t b2 = *(uint8_t *)(out + 0x44);
*(uint8_t *)(out + 0x44) = (uint8_t)((b2 & 0xEFu) | 0x10u);
return (void *)out;
}
