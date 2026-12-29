// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_0036db7c(void* arg0, uint32_t arg1, void* arg2) __asm__("Auto_0036db7c");
extern "C" void Auto_0036db7c(void* arg0, uint32_t arg1, void* arg2) {
uintptr_t fp = (uintptr_t)(*(const uint32_t *)(uintptr_t)0x0036DCC8U);

struct BlockB {
    uintptr_t f00;
    uint32_t f04;
    uint32_t f08;
    uint8_t f0c;
    uint8_t f0d;
    uint8_t pad0e[2];
    uintptr_t f10;
    uint32_t f14;
    uint32_t f18;
    uint32_t f1c;
    uint32_t f20;
    uint32_t f24;
    uint8_t f28;
    uint8_t pad29[3];
    uint32_t f2c;
    uint32_t f30;
    uint32_t f34;
    uint32_t f38;
};

struct BlockA {
    uintptr_t f00;
    uint32_t f04;
    uint8_t f08;
    uint8_t pad09[3];
    uintptr_t f0c;
    uint8_t f10;
    uint8_t pad11[3];
    uintptr_t f14;
    uint8_t f18;
    uint8_t f19;
    uint8_t f1a;
    uint8_t pad1b;
    uint32_t f1c;
    uint32_t f20;
    uint32_t f24;
    uint32_t f28;
};

struct BlockC {
    uintptr_t f00;
    uint32_t f04;
    uint8_t f08;
    uint8_t pad09[3];
    uint32_t f0c;
    uint8_t f10;
    uint8_t pad11[3];
    uint32_t f14;
    uint32_t f18;
};

struct Frame {
    BlockB b;
    BlockA a;
    BlockC c;
};

Frame fr;

fr.a.f00 = (uintptr_t)(*(const uint32_t *)((uintptr_t)(*(const uint32_t *)fp) + 0x3cU));
fr.a.f04 = 0xFFFFFFFFu;
fr.a.f08 = 0x10u;
fr.a.f0c = 0u;
fr.a.f10 = 0xFFu;
fr.a.f14 = 0u;
fr.a.f18 = 0u;
fr.a.f19 = 0u;
fr.a.f1a = 1u;
fr.a.f1c = 0u;
fr.a.f20 = 0u;
fr.a.f24 = 0u;
fr.a.f28 = 0u;

uintptr_t vtbl = (uintptr_t)(*(const uint32_t *)(uintptr_t)arg2);
uintptr_t method = (uintptr_t)(*(const uint32_t *)(vtbl + 0x34U));
uintptr_t v1 = ((uintptr_t (*)(void *))method)(arg2);
fr.a.f0c = v1;

vtbl = (uintptr_t)(*(const uint32_t *)(uintptr_t)arg2);
method = (uintptr_t)(*(const uint32_t *)(vtbl + 0x34U));
uintptr_t v2 = ((uintptr_t (*)(void *))method)(arg2);
fr.a.f14 = v2;
fr.a.f18 = 1u;

uintptr_t r4p = (uintptr_t)(*(const uint32_t *)(uintptr_t)0x0036DCCCU);
((void (*)(void *, void *))(uintptr_t)0x0033EA04U)((void *)(uintptr_t)(*(const uint32_t *)r4p), (void *)&fr.a);

fr.b.f00 = (uintptr_t)(*(const uint32_t *)((uintptr_t)(*(const uint32_t *)fp) + 0x3cU));
fr.b.f04 = 0xFFFFFFFFu;
fr.b.f08 = arg1;
fr.b.f0c = 0xFFu;
fr.b.f0d = 0x10u;
fr.b.f10 = (uintptr_t)arg0;
fr.b.f14 = 0x24u;
fr.b.f18 = 0u;
fr.b.f1c = 4u;
fr.b.f20 = 0u;
fr.b.f24 = 0u;
fr.b.f28 = 0u;
fr.b.f2c = 0u;
fr.b.f30 = 0u;
fr.b.f34 = 0u;
fr.b.f38 = 0u;

((void (*)(void *, void *))(uintptr_t)0x0033FE48U)((void *)(uintptr_t)(*(const uint32_t *)r4p), (void *)&fr.b);

fr.c.f00 = (uintptr_t)(*(const uint32_t *)((uintptr_t)(*(const uint32_t *)fp) + 0x3cU));
fr.c.f04 = 0xFFFFFFFFu;
fr.c.f08 = 0x10u;
fr.c.f0c = 0u;
fr.c.f10 = 1u;
fr.c.f14 = 0u;
fr.c.f18 = 0u;

((void (*)(void *, void *))(uintptr_t)0x0033EFB0U)((void *)(uintptr_t)(*(const uint32_t *)r4p), (void *)&fr.c);

*(uint32_t *)((uint8_t *)arg0 + 0x24U) = arg1;
}
