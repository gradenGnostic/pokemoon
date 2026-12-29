// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_00478e3c(void* arg0, uint32_t* arg1, uint32_t* arg2) __asm__("Auto_00478e3c");
extern "C" void Auto_00478e3c(void* arg0, uint32_t* arg1, uint32_t* arg2) {
*(uint32_t*)arg1 = *(const uint32_t*)((const uint8_t*)arg0 + 0x868);
*(uint32_t*)arg2 = *(const uint32_t*)((const uint8_t*)arg0 + 0x86C);
return;
}
