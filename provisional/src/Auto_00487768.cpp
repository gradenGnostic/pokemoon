// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" uint32_t Auto_00487768(void* arg0, uint32_t* arg1, uint32_t arg2) __asm__("Auto_00487768");
extern "C" uint32_t Auto_00487768(void* arg0, uint32_t* arg1, uint32_t arg2) {
uint8_t* base = *(uint8_t**)((uint8_t*)arg0 + 8); if (base == 0) return 0; uint32_t count = *(uint32_t*)base; if (count <= arg2) return 0; uint8_t* entry = base + (arg2 * 8u); uint32_t off = *(uint32_t*)(entry + 8); uintptr_t ptrv = (uintptr_t)base + off; if (ptrv == 0) return 0; uint32_t* src = (uint32_t*)ptrv; arg1[0] = src[0]; arg1[1] = src[1]; return 1;
}
