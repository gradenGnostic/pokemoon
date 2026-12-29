// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_0027d53c(int32_t arg0) __asm__("Auto_0027d53c");
extern "C" void Auto_0027d53c(int32_t arg0) {
if (arg0 != 0) { ((void(*)(int32_t))(uintptr_t)0x0027D5DC)(arg0); return; } uint8_t* r4 = (uint8_t*)*(uintptr_t*)(uintptr_t)0x0027D5B8; uint32_t local0 = 0; uint32_t local1 = 0; if (r4[1] == 0) return; int32_t res0 = ((int32_t(*)(uint32_t*))(uintptr_t)0x0027E020)(&local0); if (res0 < 0) return; int32_t res1 = ((int32_t(*)(uint32_t*))(uintptr_t)0x0027DE04)(&local1); if (res1 < 0) return; return;
}
