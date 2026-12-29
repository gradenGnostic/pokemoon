// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_0017d930(void* arg0, const void* arg1) __asm__("Auto_0017d930");
extern "C" void Auto_0017d930(void* arg0, const void* arg1) {
uint32_t* dst = (uint32_t*)((uint8_t*)arg0 + 4);
const uint32_t* src = (const uint32_t*)((const uint8_t*)arg1 + 4);
for (int32_t i = 0; i < 7; ++i) {
    dst[i] = src[i];
}
}
