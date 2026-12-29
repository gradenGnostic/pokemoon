// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_0036a530(void* arg0, int32_t arg1) __asm__("Auto_0036a530");
extern "C" void Auto_0036a530(void* arg0, int32_t arg1) {
void* base = arg0; uint32_t* r2p = *(uint32_t**)((uintptr_t)base + 0x2C); if (r2p != 0) r2p = *(uint32_t**)((uintptr_t)base + 0x34); if (r2p == 0) return; uint32_t* r3p = *(uint32_t**)((uintptr_t)base + 0x24); uint32_t* arr = (uint32_t*)((uintptr_t)r2p + (uint32_t)arg1 * 4); uint32_t idx = (uint32_t)arg1 + (uint32_t)arg1 * 8; uint32_t* ip = *(uint32_t**)((uintptr_t)r3p + 0xEC); uint32_t* r3 = *(uint32_t**)arr; uint32_t* r2 = (uint32_t*)((uintptr_t)ip + idx * 4); if (r3 == 0) return; float f = *(float*)((uintptr_t)base + 8); uint32_t limit = *(uint32_t*)((uintptr_t)base + 0x10); uint32_t u = (uint32_t)f; if (u > limit) u = limit; uint8_t byte = *(uint8_t*)((uintptr_t)r3 + (u >> 3)); uint32_t bit = u & 7; uint32_t res = (byte & (1u << bit)) ? 1 : 0; *(uint8_t*)((uintptr_t)r2 + 0x10) = (uint8_t)res;
}
