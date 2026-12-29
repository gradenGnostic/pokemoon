// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" uint32_t Auto_001460ac(int32_t arg0) __asm__("Auto_001460ac");
extern "C" uint32_t Auto_001460ac(int32_t arg0) {
if (arg0==0) return *(const uint32_t*)(uintptr_t)0x001460E0; uint32_t t=*(uint32_t*)((uint8_t*)arg0+0x18); if (t==0) return *(const uint32_t*)(uintptr_t)0x001460E4; uint32_t f=*(uint32_t*)((uint8_t*)t+0x40); if (f==0) return *(const uint32_t*)(uintptr_t)0x001460E8; return ((uint32_t(*)(int32_t))f)(arg0);
}
