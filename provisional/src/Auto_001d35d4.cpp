// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_001823e0(void *arg0);
void FUN_00230218(void *arg0, uint32_t arg1);
extern "C" void Auto_001d35d4(void* arg0) __asm__("Auto_001d35d4");
extern "C" void Auto_001d35d4(void* arg0) {
uint8_t *self = (uint8_t *)arg0;
const uint32_t *floatSrc;
if (*(int32_t *)(self + 0x7C) < 0) {
    uint8_t *obj = *(uint8_t **)(self + 0x78);
    uint8_t *vptr = *(uint8_t **)obj;
    int (*fn2c)(void *) = (int (*)(void *))*(void **)(vptr + 0x2C);
    if (fn2c(obj) != 0) {
        void *local = arg0;
        uint32_t outStorage = 0;
        void *litDc = *(void **)(uintptr_t)0x001D36DCu;
        uint8_t *litE0Base = *(uint8_t **)(uintptr_t)0x001D36E0u;
        void *ctx = *(void **)(litE0Base + 0xA0);
        void (*fn74)(void *, void *, void *, void *, void *) = (void (*)(void *, void *, void *, void *, void *))*(void **)(vptr + 0x74);
        fn74((void *)&outStorage, obj, litDc, (void *)&local, ctx);
        if ((int32_t)outStorage >= 0) {
            *(uint32_t *)(self + 4) = *(uint32_t *)(self + 4) + 1u;
            FUN_00230218(arg0, 2u);
        }
    }
    floatSrc = (const uint32_t *)(uintptr_t)0x001D36E4u;
} else {
    floatSrc = (const uint32_t *)(uintptr_t)0x001D36ECu;
}
uint32_t f0 = floatSrc[0];
uint32_t f1 = floatSrc[1];
uint32_t tmp[2];
FUN_001823e0((void *)tmp);
*(uint32_t *)(self + 0x40) = tmp[0];
*(uint32_t *)(self + 0x44) = tmp[1];
*(uint32_t *)(self + 0x50) = f0;
*(uint32_t *)(self + 0x54) = f1;
*(uint32_t *)(self + 0x58) = 0x001D36E8u;
}
