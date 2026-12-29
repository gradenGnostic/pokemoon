// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" uint32_t Auto_002430dc(uint32_t* arg0) __asm__("Auto_002430dc");
extern "C" uint32_t Auto_002430dc(uint32_t* arg0) {
if (arg0[11] & 1U) { uint32_t* r2 = reinterpret_cast<uint32_t*>((uintptr_t)arg0[10]); uint32_t* vt = reinterpret_cast<uint32_t*>((uintptr_t)r2[0]); reinterpret_cast<void(*)(uint32_t*, uint32_t*)>((uintptr_t)vt[5])(r2, arg0); } return 1;
}
