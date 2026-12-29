// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_001623cc(void* arg0, void* arg1) __asm__("Auto_001623cc");
extern "C" void Auto_001623cc(void* arg0, void* arg1) {
(void)arg0; uint8_t* p = (uint8_t*)arg1; *(uint32_t*)(p + 0) = 0u; *(uint32_t*)(p + 4) = 0u; float s0 = *(float*)(uintptr_t)0x00162430ULL; *(uint32_t*)(p + 0x38) = 0u; *(uint8_t*)(p + 0x3C) = 0u; *(float*)(p + 8) = s0; float s1 = *(float*)(uintptr_t)0x00162424ULL; *(float*)(p + 0x0C) = s0; *(float*)(p + 0x10) = s0; *(float*)(p + 0x1C) = s1; float s2 = *(float*)(uintptr_t)0x00162428ULL; float s3 = *(float*)(uintptr_t)0x0016242CULL; *(float*)(p + 0x20) = s1; *(float*)(p + 0x14) = s2; *(float*)(p + 0x18) = s3; *(uint32_t*)(p + 0x28) = 0u; *(uint32_t*)(p + 0x2C) = 0u; *(uint32_t*)(p + 0x30) = 0u; *(uint32_t*)(p + 0x34) = 0u; *(uint32_t*)(p + 0x24) = 0u;
}
