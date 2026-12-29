// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void sub_108B84(void*, const void*, uint32_t);
void sub_16D940(void*, void*);
void sub_16D8FC(void*, void*);
void sub_348EE4(void*, void*, void*, void*);
void* sub_476A98(void*, void*, uint32_t);
void* sub_16DDD0(void*, uint32_t);
void* sub_16DD54(void*, uint32_t);
extern uint8_t** g_00348DC0;
extern "C" void Auto_00348c48(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_00348c48");
extern "C" void Auto_00348c48(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) {
uint8_t* self = static_cast<uint8_t*>(arg0);
sub_108B84(self + 0x2c, self + 8, 0x22u);
if (*reinterpret_cast<uint32_t*>(self + 0x54) != 0u) {
    uint8_t* p = *reinterpret_cast<uint8_t**>(self + 0x50);
    *reinterpret_cast<uint32_t*>(p + 0x50) = 0u;
    *reinterpret_cast<uint32_t*>(self + 0x54) = 0u;
    return;
}
uint8_t* p = *reinterpret_cast<uint8_t**>(self + 0x50);
uint32_t idx = *reinterpret_cast<uint32_t*>(p + 0x0c);
uint8_t* block = p + (static_cast<uintptr_t>(idx) << 5);
uint8_t* base = block + 0x10;
*reinterpret_cast<uint8_t**>(base + 8) = base + 0x10;
uint32_t flags = *reinterpret_cast<uint32_t*>(p + 0x50);
*reinterpret_cast<uint32_t*>(p + 0x50) = flags & ~2u;
p = *reinterpret_cast<uint8_t**>(self + 0x50);
idx = *reinterpret_cast<uint32_t*>(p + 0x0c);
block = p + (static_cast<uintptr_t>(idx) << 5);
uint8_t* r5 = *reinterpret_cast<uint8_t**>(block + 0x18);
alignas(8) uint8_t locals[0x20];
uint8_t* g = *g_00348DC0;
sub_16D940(locals + 0x10, g + 0x154);
g = *g_00348DC0;
sub_16D8FC(locals, g + 0x154);
sub_348EE4(self, locals + 0x10, locals, locals + 0x18);
uint8_t* r0 = static_cast<uint8_t*>(sub_476A98(locals + 0x10, r5, 0u));
p = *reinterpret_cast<uint8_t**>(self + 0x50);
idx = *reinterpret_cast<uint32_t*>(p + 0x0c);
block = p + (static_cast<uintptr_t>(idx) << 5);
base = block + 0x10;
uintptr_t diff = reinterpret_cast<uintptr_t>(r0) - reinterpret_cast<uintptr_t>(base);
if (((diff - 0x10u) & ~static_cast<uintptr_t>(3u)) <= 0x10u) {
    *reinterpret_cast<uint8_t**>(base + 8) = r0;
}
p = *reinterpret_cast<uint8_t**>(self + 0x50);
idx = *reinterpret_cast<uint32_t*>(p + 0x0c);
block = p + (static_cast<uintptr_t>(idx) << 5);
base = block + 0x10;
uint8_t* fptr = *reinterpret_cast<uint8_t**>(block + 0x18);
uintptr_t size = ((reinterpret_cast<uintptr_t>(fptr) - reinterpret_cast<uintptr_t>(base + 0x10)) & ~static_cast<uintptr_t>(3u)) + 8u;
uint8_t* q = static_cast<uint8_t*>(sub_16DDD0(fptr, static_cast<uint32_t>(size)));
uint8_t* q2 = static_cast<uint8_t*>(sub_16DD54(q, 1u));
diff = reinterpret_cast<uintptr_t>(q2) - reinterpret_cast<uintptr_t>(base);
if (((diff - 0x10u) & ~static_cast<uintptr_t>(3u)) <= 0x10u) {
    *reinterpret_cast<uint8_t**>(base + 8) = q2;
}
flags = *reinterpret_cast<uint32_t*>(p + 0x50);
*reinterpret_cast<uint32_t*>(p + 0x50) = flags | 2u;
}
