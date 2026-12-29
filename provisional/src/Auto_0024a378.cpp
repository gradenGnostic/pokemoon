// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" uint32_t Auto_0024a378(void* arg0, void* arg1) __asm__("Auto_0024a378");
extern "C" uint32_t Auto_0024a378(void* arg0, void* arg1) {
uint8_t* p; uint32_t idx; uint32_t base; p = *(uint8_t**)arg1; p[8] = 0; idx = *(uint32_t*)((uint8_t*)arg0 + 0x10); base = *(uint32_t*)((uint8_t*)arg0 + 0x0C); *(uint16_t*)(p + 0x0A) = *(uint16_t*)((uint8_t*)(uintptr_t)base + idx * 2); *(uint32_t*)((uint8_t*)arg0 + 0x10) = idx + 1; return 0;
}
