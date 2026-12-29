// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_0057c0ac(void *arg0, void *arg1, int32_t arg2);
extern "C" void Auto_0057c0ac(void* arg0, void* arg1, int32_t arg2) __asm__("Auto_0057c0ac");
extern "C" void Auto_0057c0ac(void* arg0, void* arg1, int32_t arg2) {
uint8_t *self = (uint8_t *)arg0;
uint8_t *dst = (uint8_t *)arg1;
int32_t depth = (int32_t)arg2;
uint32_t expected = *(uint32_t *)(*(uintptr_t *)(uintptr_t)0x0057C1D8u);

auto resolve = [&](uint8_t *node) -> uint8_t * {
    uint8_t *obj = *(uint8_t **)(node + 8);
    typedef uint8_t *(*Fn)(void *);
    Fn fn = *(Fn *)(obj + 8);
    uint8_t *cur = fn((void *)(node + 8));
    if (cur == 0) {
        return (uint8_t *)0;
    }
    do {
        if (*(uint32_t *)cur == expected) {
            return node;
        }
        cur = *(uint8_t **)(cur + 4);
    } while (cur != 0);
    return (uint8_t *)0;
};

uint8_t *resolved = resolve(self);
if (resolved != 0) {
    *(uint32_t *)(dst + 4) = *(uint32_t *)(dst + 4) + *(uint32_t *)(resolved + 0x28);
}

for (uint8_t *child = *(uint8_t **)(self + 0x18); child != 0; child = *(uint8_t **)(child + 0x18)) {
    uint8_t *cres = resolve(child);
    if (cres != 0) {
        *(uint32_t *)(dst + 4) = *(uint32_t *)(dst + 4) + *(uint32_t *)(cres + 0x28);
    }
}

if (depth != 0) {
    int32_t nextDepth = depth - 1;
    uint8_t *p10 = *(uint8_t **)(self + 0x10);
    if (p10 != 0) {
        FUN_0057c0ac((void *)p10, (void *)dst, nextDepth);
    }
    for (uint8_t *child = *(uint8_t **)(self + 0x18); child != 0; child = *(uint8_t **)(child + 0x18)) {
        uint8_t *c10 = *(uint8_t **)(child + 0x10);
        if (c10 != 0) {
            FUN_0057c0ac((void *)c10, (void *)dst, nextDepth);
        }
    }
}
}
