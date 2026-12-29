// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" float Auto_00276f7c(float arg0) __asm__("Auto_00276f7c");
extern "C" float Auto_00276f7c(float arg0) {
float s1 = arg0 * *(float*)0x00276FB4; uint32_t u = (uint32_t)s1; uint16_t idx = (uint16_t)u; float base_frac = (float)idx; uint32_t baseptr = *(uint32_t*)0x00276FB8; float* entry = (float*)(uintptr_t)(baseptr + ((uint32_t)idx << 3)); float s2 = entry[1]; float frac = s1 - base_frac; float base = entry[0]; return base + frac * s2;
}
