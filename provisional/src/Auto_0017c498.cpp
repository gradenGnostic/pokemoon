// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_0017c498(void* arg0, uint32_t arg1, uint32_t arg2) __asm__("Auto_0017c498");
extern "C" void Auto_0017c498(void* arg0, uint32_t arg1, uint32_t arg2) {
*(uint32_t*)((uint8_t*)arg0 + 0x48) = arg1;
*(uint32_t*)((uint8_t*)arg0 + 0x4C) = arg2;
}
