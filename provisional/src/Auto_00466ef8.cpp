// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void sub_35eb28(void*,void*);
void sub_35e910();
void sub_49bc3c(void*,void*);
extern "C" void* Auto_00466ef8(void* arg0) __asm__("Auto_00466ef8");
extern "C" void* Auto_00466ef8(void* arg0) {
uint8_t local[0x34];
void* th = arg0;
void* g = *reinterpret_cast<void**>(0x00466FDC);
sub_35eb28(local + 8, g);
sub_35e910();
sub_49bc3c(local + 0x10, local + 8);
uint32_t v0 = *reinterpret_cast<uint32_t*>(local + 0x10);
uint32_t v1 = *reinterpret_cast<uint32_t*>(local + 0x14);
uint32_t v2 = *reinterpret_cast<uint32_t*>(local + 0x18);
uint32_t v3 = *reinterpret_cast<uint32_t*>(local + 0x20);
uint32_t v4 = *reinterpret_cast<uint32_t*>(local + 0x24);
uint32_t v5 = *reinterpret_cast<uint32_t*>(local + 0x28);
uint8_t* tb = static_cast<uint8_t*>(th);
uint32_t cur = *reinterpret_cast<uint32_t*>(tb + 0x1f8);
cur &= ~0x7fu;
cur |= (v0 - 0x7d0u) & 0x7fu;
cur &= ~0x780u;
cur |= 0x780u & (v1 << 7);
cur &= ~0xf800u;
cur |= 0xf800u & (v2 << 11);
cur &= ~0x1f0000u;
cur |= 0x1f0000u & (v3 << 16);
cur &= ~0x7e00000u;
cur |= 0x7e00000u & (v4 << 21);
cur &= ~0xf8000000u;
int32_t x = static_cast<int32_t>(v5) + static_cast<int32_t>(v5 >> 31);
x >>= 1;
cur |= static_cast<uint32_t>(x) << 27;
*reinterpret_cast<uint32_t*>(tb + 0x1f8) = cur;
tb[0x207] &= ~1u;
*reinterpret_cast<void**>(local) = g;
return local + 8;
}
