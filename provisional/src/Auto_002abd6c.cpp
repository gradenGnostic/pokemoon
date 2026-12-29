// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern const uint8_t *PTR_002ABECC;
void FUN_002ac134(void *);
uint32_t FUN_004863e8(void *, int32_t *, void *);
uint32_t FUN_00486440(void *, int32_t *);
uint32_t FUN_002ab000(void *, int32_t *, int32_t *, uint32_t *, void *, float);
void FUN_002b15e0(int32_t, int32_t);
extern "C" uint32_t Auto_002abd6c(void* arg0, int32_t* arg1, int32_t* arg2, uint32_t* arg3, float arg4) __asm__("Auto_002abd6c");
extern "C" uint32_t Auto_002abd6c(void* arg0, int32_t* arg1, int32_t* arg2, uint32_t* arg3, float arg4) {
uint8_t *base = (uint8_t *)arg0;
if (base[0x85] == 0) {
    return 0x10u;
}
auto rd32 = [](const uint8_t *p) -> uint32_t {
    return (uint32_t)p[0] | ((uint32_t)p[1] << 8) | ((uint32_t)p[2] << 16) | ((uint32_t)p[3] << 24);
};
auto wr32 = [](uint8_t *p, uint32_t v) {
    p[0] = (uint8_t)(v & 0xffu);
    p[1] = (uint8_t)((v >> 8) & 0xffu);
    p[2] = (uint8_t)((v >> 16) & 0xffu);
    p[3] = (uint8_t)((v >> 24) & 0xffu);
};
uint8_t local[0x2c];
FUN_002ac134(local);
for (uint32_t i = 0; i < 12u; ++i) {
    local[i] = base[0x6c + i];
    local[0x0c + i] = base[0x78 + i];
}
for (uint32_t i = 0; i < 4u; ++i) {
    local[0x1c + i] = base[0x68 + i];
}
uint32_t p64v = rd32(base + 0x64);
if (p64v != 0u) {
    uint8_t *p64 = (uint8_t *)(uintptr_t)p64v;
    uintptr_t handle = (uintptr_t)rd32(p64 + 4);
    uint8_t tmp[0x0c];
    if (FUN_004863e8((void *)handle, arg2, tmp) != 0u) {
        for (uint32_t i = 0; i < 4u; ++i) {
            local[0x18 + i] = tmp[i];
            local[0x24 + i] = tmp[4 + i];
        }
        local[0x28] = (tmp[8] == 2u) ? (uint8_t)2 : (uint8_t)1;
        local[0x29] = tmp[9];
    }
    wr32(local + 0x20, FUN_00486440((void *)handle, arg2));
}
struct LocalCtx {
    uintptr_t f0;
    uint8_t *f1;
    uintptr_t f2;
    uint8_t *f3;
    uintptr_t f4;
};
LocalCtx ctx;
uintptr_t obj60 = (uintptr_t)rd32(base + 0x60);
ctx.f0 = obj60;
ctx.f1 = base + 0x5c;
ctx.f2 = (obj60 != 0u) ? (obj60 + 4u) : (uintptr_t)0;
ctx.f3 = local;
ctx.f4 = (uintptr_t)rd32(PTR_002ABECC + 0x10);
uint32_t result = FUN_002ab000((void *)base, arg1, arg2, arg3, &ctx, arg4);
int32_t v = *arg1;
if (v != 0) {
    FUN_002b15e0(v, 3);
}
return result & 0xffu;
}
