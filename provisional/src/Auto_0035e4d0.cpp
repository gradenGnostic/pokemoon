// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t FUN_0035e79c(uint32_t arg0, uint32_t arg1, uint32_t arg2);
extern "C" void Auto_0035e4d0(void* arg0) __asm__("Auto_0035e4d0");
extern "C" void Auto_0035e4d0(void* arg0) {
uint8_t* p = (uint8_t*)arg0;
*(uint8_t*)(p + 4) = (uint8_t)FUN_0035e79c(*(uint32_t*)(p + 8), *(uint32_t*)(p + 12), *(uint32_t*)(p + 16));
}
