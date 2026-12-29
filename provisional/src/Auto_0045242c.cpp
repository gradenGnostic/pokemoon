// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_003113f4(void*, void*, uint32_t, uint32_t, uint32_t, uint32_t);
void FUN_00459894(void*, uint32_t);
extern "C" void Auto_0045242c(void* arg0, uint8_t arg1) __asm__("Auto_0045242c");
extern "C" void Auto_0045242c(void* arg0, uint8_t arg1) {
void* a = *(void**)((uint8_t*)arg0 + 0x60);
void* b = *(void**)((uint8_t*)arg0 + 0xa0);
b = *(void**)((uint8_t*)b + 0x2c);
FUN_003113f4(a, b, arg1, 0, 0x80, 0);
FUN_00459894((uint8_t*)arg0 + 0xa4, arg1);
}
