// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_00241f3c(void* arg0);
void* FUN_00240ae0(void* arg0, uint32_t arg1, uint32_t arg2);
void* FUN_00190d9c(uint32_t arg0);
void FUN_00240ba0(void* arg0);
extern "C" void* Auto_0022fc48(void* arg0) __asm__("Auto_0022fc48");
extern "C" void* Auto_0022fc48(void* arg0) {
uint8_t* self = (uint8_t*)arg0; *(uint32_t*)self = *(uint32_t*)(uintptr_t)0x0022FCDCu; self[4] = 0; uint8_t tmp[0x4C]; *(uint32_t*)tmp = *(uint32_t*)(uintptr_t)0x0022FCE0u; tmp[4] = 0; uint8_t* t = (uint8_t*)FUN_00241f3c(tmp + 0x18); t = (uint8_t*)FUN_00240ae0(t + 8, 0, 0); *(uint32_t*)(t - 0x20) = *(uint32_t*)(uintptr_t)0x0022FCE4u; uint8_t* buf = self + 0x0C; *(uint32_t*)(buf + 0) = 0; *(uint32_t*)(buf + 4) = 0; *(uint32_t*)(buf + 8) = 0; uint8_t* mem = (uint8_t*)FUN_00190d9c(0x900); *(uint32_t*)(buf + 0) = (uint32_t)(uintptr_t)mem; *(uint32_t*)(buf + 4) = (uint32_t)(uintptr_t)mem; *(uint32_t*)(buf + 8) = (uint32_t)((uintptr_t)mem + 0x900); *(uint32_t*)tmp = *(uint32_t*)(uintptr_t)0x0022FCE0u; FUN_00240ba0(tmp + 0x20); *(uint32_t*)self = *(uint32_t*)(uintptr_t)0x0022FCE8u; return arg0;
}
