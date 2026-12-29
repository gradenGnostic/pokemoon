// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_00411174(void *, void *);
extern "C" void Auto_00417f20(void* arg0, uint32_t arg1, void* arg2) __asm__("Auto_00417f20");
extern "C" void Auto_00417f20(void* arg0, uint32_t arg1, void* arg2) {
void *local = (uint8_t *)*(void **)((uint8_t *)*(void **)((uint8_t *)arg0 + 4) + 0xE8) + (uint32_t)arg1 * 0x2B0;
FUN_00411174(&local, arg2);
}
