// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_0036159c(void*);
void* FUN_01089d0(void*, uint32_t);
extern "C" void Auto_00412b10(void* arg0, uint32_t* arg1, int32_t arg2) __asm__("Auto_00412b10");
extern "C" void Auto_00412b10(void* arg0, uint32_t* arg1, int32_t arg2) {
FUN_0036159c((void*)((uint8_t*)arg0 + 0x18)); int32_t n = arg2 - 1; *(int32_t*)((uint8_t*)arg0 + 0x10) = n; if (n == 0) return; uint32_t* buf = (uint32_t*)FUN_01089d0(arg1, (uint32_t)(n << 2)); *(uint32_t**)((uint8_t*)arg0 + 0x0c) = buf; n = *(int32_t*)((uint8_t*)arg0 + 0x10); if (n == 0) return; uint32_t i = 0; uint32_t parity = (uint32_t)n & 1u; if (parity == 1u) { buf[0] = 0; i = 1; } if ((uint32_t)n <= parity) return; do { buf = *(uint32_t**)((uint8_t*)arg0 + 0x0c); parity += 2u; buf[i] = 0; buf = *(uint32_t**)((uint8_t*)arg0 + 0x0c); i += 1u; buf[i] = 0; i += 1u; n = *(int32_t*)((uint8_t*)arg0 + 0x10); } while ((uint32_t)n > parity);
}
