// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_0039a290(void* arg0, int32_t arg1, int32_t arg2) __asm__("Auto_0039a290");
extern "C" void Auto_0039a290(void* arg0, int32_t arg1, int32_t arg2) {
uint8_t* p = 0; int32_t t = arg1 - 0x4000; if (t < 1000) p = (uint8_t*)arg0 + (uintptr_t)arg1 * 2 - 0x7FFC; uint32_t n = ((uint32_t)(arg2 - arg1) << 1) + 2u; for (uint32_t i = 0; i < n; ++i) p[i] = 0;
}
