// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_0035a0dc(void* arg0, const void* arg1) __asm__("Auto_0035a0dc");
extern "C" void Auto_0035a0dc(void* arg0, const void* arg1) {
uint32_t* dst = (uint32_t*)arg0;
const uint32_t* src = (const uint32_t*)arg1;
for (int32_t i = 0; i < 16; i++) {
    dst[i] = src[i];
}
}
