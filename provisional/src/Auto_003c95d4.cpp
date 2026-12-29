// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_003c95d4(void* arg0, const uint32_t* arg1) __asm__("Auto_003c95d4");
extern "C" void Auto_003c95d4(void* arg0, const uint32_t* arg1) {
uint32_t* dst = (uint32_t*)((uint8_t*)arg0 + 0x20);
dst[0] = arg1[0];
dst[1] = arg1[1];
dst[2] = arg1[2];
dst[3] = arg1[3];
}
