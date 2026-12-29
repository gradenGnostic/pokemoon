// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_00108b84(void* arg0, const void* arg1, uint32_t arg2) __asm__("__aeabi_memcpy4");
extern "C" void Auto_00108b84(void* arg0, const void* arg1, uint32_t arg2) {
uint8_t* d = (uint8_t*)arg0;
const uint8_t* s = (const uint8_t*)arg1;
for (uint32_t i = 0; i < arg2; ++i) d[i] = s[i];
}
