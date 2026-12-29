// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t IconObject_vtbl;
void* sub_00358174(void* arg0, int32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5);
void sub_001048B4(void* arg0);
extern "C" void Auto_002e8aa8(uint8_t* arg0, const uint8_t* arg1, void* arg2) __asm__("_ZN3app4tool10IconObjectC1ERKNS1_10INIT_PARAMEPN4gfl24heap11CtrHeapBaseE");
extern "C" void Auto_002e8aa8(uint8_t* arg0, const uint8_t* arg1, void* arg2) {
uint8_t* self = (uint8_t*)arg0;
const uint8_t* src = (const uint8_t*)arg1;
auto store_u32 = [&](uint32_t off, uint32_t v) {
    self[off + 0] = (uint8_t)(v & 0xFFu);
    self[off + 1] = (uint8_t)((v >> 8) & 0xFFu);
    self[off + 2] = (uint8_t)((v >> 16) & 0xFFu);
    self[off + 3] = (uint8_t)((v >> 24) & 0xFFu);
};
auto load_u32 = [&](uint32_t off) -> uint32_t {
    return (uint32_t)src[off] | ((uint32_t)src[off + 1] << 8) | ((uint32_t)src[off + 2] << 16) | ((uint32_t)src[off + 3] << 24);
};

store_u32(0x00u, IconObject_vtbl);
store_u32(0x04u, 0xFFFFFFFFu);
store_u32(0x08u, 0u);
store_u32(0x0Cu, 0u);
self[0x11] = 4u;
self[0x10] = 0u;
store_u32(0x14u, 0u);
store_u32(0x1Cu, 0u);
store_u32(0x20u, 0u);
store_u32(0x18u, 0xFFFFFFFFu);
store_u32(0x24u, 0u);
store_u32(0x28u, 0u);
store_u32(0x2Cu, 0u);
store_u32(0x34u, 0xFFFFFFFFu);
store_u32(0x30u, 0u);
self[0x38] = 1u;

for (uint32_t i = 0u; i < 0xEu; ++i) {
    self[4u + i] = src[i];
}

void* r0p = sub_00358174(arg2, -1, 0x800u, 0u, 0u, 0u);
store_u32(0x20u, (uint32_t)(uintptr_t)r0p);

uint32_t w = load_u32(4u);
uint32_t h = load_u32(8u);
int8_t flag = (int8_t)src[0xCu];
uint32_t size = (w * h) << 2;
uint32_t n = 2u;
if (size > 2u) {
    while (size > n) {
        n <<= 1;
    }
}
n += 0x28u;
if (flag != 0) {
    n <<= 1;
}
n += 0x800u;

void* r1p = sub_00358174(arg2, -1, n, 0u, 0u, 0u);
store_u32(0x24u, (uint32_t)(uintptr_t)r1p);
sub_001048B4(r1p);
}
