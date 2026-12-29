// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void FUN_0025ece4(void* arg0, uint32_t arg1);
extern "C" void Auto_0025c140(void* arg0, int32_t arg1) __asm__("Auto_0025c140");
extern "C" void Auto_0025c140(void* arg0, int32_t arg1) {
uint8_t v; v = *(uint8_t*)((uint8_t*)arg0 + 7); if (arg1 != 0) { v = (uint8_t)(v | 2); } else { v = (uint8_t)(v & 0xFD); } *(uint8_t*)((uint8_t*)arg0 + 7) = v; FUN_0025ece4(*(void**)((uint8_t*)arg0 + 0x68), (uint32_t)v);
}
