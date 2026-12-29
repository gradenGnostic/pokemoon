// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_0035a474(void* arg0, void* arg1) __asm__("Auto_0035a474");
extern "C" void Auto_0035a474(void* arg0, void* arg1) {
uint8_t *self = (uint8_t *)arg0;
uint8_t *src = (uint8_t *)arg1;
if (*(void **)(self + 4) != 0) {
    uint8_t *vptr = *(uint8_t **)self;
    void (*fn_0c)(void *, void *) = *(void (**)(void *, void *))(vptr + 0x0c);
    fn_0c(self, *(void **)(self + 4));
    *(void **)(self + 4) = 0;
    *(uint32_t *)(self + 0x84) = 0;
}
{
    uint8_t *vptr = *(uint8_t **)self;
    void (*fn_14)(void *, void *, uint32_t, uint32_t) = *(void (**)(void *, void *, uint32_t, uint32_t))(vptr + 0x14);
    fn_14(self, self + 4, 0, 0x78u);
}
*(uint16_t *)(self + 0x8a) = 0;
*(uint16_t *)(self + 0x88) = 0;
{
    uint8_t *r5 = *(uint8_t **)(src + 4);
    uint32_t r5_c = *(uint32_t *)(r5 + 0x0c);
    uint32_t r5_10 = *(uint32_t *)(r5 + 0x10);
    uint32_t r5_14 = *(uint32_t *)(r5 + 0x14);
    uint32_t r5_18 = *(uint32_t *)(r5 + 0x18);
    uint32_t sl = (r5_18 - r5_10) + r5_c;
    uint8_t *vptr = *(uint8_t **)self;
    void *(*fn_08)(void *, uint32_t, uint32_t) = *(void *(**)(void *, uint32_t, uint32_t))(vptr + 0x08);
    uint8_t *r8 = (uint8_t *)fn_08(self, sl, 0);
    vptr = *(uint8_t **)self;
    {
        void (*fn_14)(void *, void *, uint32_t, uint32_t) = *(void (**)(void *, void *, uint32_t, uint32_t))(vptr + 0x14);
        fn_14(self, r8, 0, sl);
    }
    vptr = *(uint8_t **)self;
    {
        void (*fn_10)(void *, void *, const void *, uint32_t) = *(void (**)(void *, void *, const void *, uint32_t))(vptr + 0x10);
        fn_10(self, r8, r5, r5_c);
    }
    vptr = *(uint8_t **)self;
    {
        void (*fn_10)(void *, void *, const void *, uint32_t) = *(void (**)(void *, void *, const void *, uint32_t))(vptr + 0x10);
        fn_10(self, self + 4, (const void *)((uint8_t *)src + 4), 0x78u);
    }
    *(uint8_t **)(self + 4) = r8;
    *(uint8_t **)(self + 0x0c) = r8 + r5_c;
    vptr = *(uint8_t **)self;
    {
        void (*fn_10)(void *, void *, const void *, uint32_t) = *(void (**)(void *, void *, const void *, uint32_t))(vptr + 0x10);
        fn_10(self, r8 + r5_c, (const void *)(r5 + r5_10), r5_14 - r5_10);
    }
}
*(uint32_t *)(self + 0x7c) = *(uint32_t *)((uint8_t *)src + 0x7c);
*(uint32_t *)(self + 0x80) = *(uint32_t *)((uint8_t *)src + 0x80);
}
