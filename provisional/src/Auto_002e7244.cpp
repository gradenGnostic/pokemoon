// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_001074bc(uint32_t, uint32_t, uint32_t);
extern "C" void* Auto_002e7244(void* arg0) __asm__("Auto_002e7244");
extern "C" void* Auto_002e7244(void* arg0) {
void** g = (void**)(uintptr_t)0x002E72A4; if (*g != 0) FUN_001074bc(0, 0, 0); *g = arg0; ((uint8_t*)arg0)[0x84] = 0; for (int32_t i = 0; i < 32; ++i) ((uint32_t*)arg0)[i] = 0; return arg0;
}
