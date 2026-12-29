// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_001c73f8(void* arg0, int32_t arg1, int32_t arg2, void* arg3) __asm__("Auto_001c73f8");
extern "C" void Auto_001c73f8(void* arg0, int32_t arg1, int32_t arg2, void* arg3) {
void* r5 = arg0; int32_t r6 = arg1; void* r0 = *reinterpret_cast<void**>((uint8_t*)r5 + 0x14); void* r4 = *reinterpret_cast<void**>(r0); r0 = *reinterpret_cast<void**>((uint8_t*)r5 + 0x14); while (r4 != r0) { void* r0n = *reinterpret_cast<void**>((uint8_t*)r4 + 8); int32_t r1 = *reinterpret_cast<int32_t*>((uint8_t*)r0n + 4); if (r1 < r6) { } else if (r1 > arg2) { break; } else { void* r1p = *reinterpret_cast<void**>(r0n); void* r2 = *reinterpret_cast<void**>((uint8_t*)r1p + 8); ((void(*)(void*, void*))r2)(r0n, arg3); } r4 = *reinterpret_cast<void**>(r4); r0 = *reinterpret_cast<void**>((uint8_t*)r5 + 0x14); }
}
