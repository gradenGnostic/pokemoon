// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_0024e4ac(void* arg0, uint32_t arg1, uint32_t arg2) __asm__("Auto_0024e4ac");
extern "C" void Auto_0024e4ac(void* arg0, uint32_t arg1, uint32_t arg2) {
uint8_t* base; uint32_t idx; uint32_t end; base = *(uint8_t**)arg0; idx = ((uint32_t)arg1 - *(uint32_t*)((uint8_t*)arg0 + 4)) >> 4; end = idx + (uint32_t)arg2; while (idx < end) { base[idx] = 0; idx = idx + 1; }
}
