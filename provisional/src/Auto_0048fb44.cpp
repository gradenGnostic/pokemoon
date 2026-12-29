// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_0048fb44(void* arg0, void* arg1) __asm__("Auto_0048fb44");
extern "C" void Auto_0048fb44(void* arg0, void* arg1) {
uint32_t* src = *(uint32_t**)((uint8_t*)arg0 + 8);
uint32_t* dst = *(uint32_t**)((uint8_t*)arg1 + 8);
dst[0] = src[0];
dst[1] = src[1];
dst[2] = src[2];
dst[3] = src[3];
*(uint16_t*)((uint8_t*)arg1 + 4) = *(uint16_t*)((uint8_t*)arg0 + 4);
}
