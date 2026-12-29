// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_0017c378(void* arg0, void* arg1) __asm__("Auto_0017c378");
extern "C" void Auto_0017c378(void* arg0, void* arg1) {
uint32_t lo = *(const uint32_t*)arg1; uint32_t hi = *(const uint32_t*)((const uint8_t*)arg1 + 4); uint32_t x = *(const uint32_t*)((const uint8_t*)arg1 + 8); uint32_t tmp[3]; tmp[0] = lo; tmp[1] = hi; tmp[2] = x; ((void(*)(void*, uint32_t, void*, uint32_t))(uintptr_t)0x0017C1C0)(arg0, 3u, tmp, 1u);
}
