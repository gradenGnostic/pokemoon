// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_0025df88(void* arg0) __asm__("Auto_0025df88");
extern "C" void Auto_0025df88(void* arg0) {
uint8_t* p = (uint8_t*)arg0;
if (p[0x56] == 0) {
    return;
}
p[0x56] = 0;
*(uint32_t*)(p + 4) = 0;
*(uint32_t*)(p + 8) = 0;
*(uint32_t*)(p + 0x0C) = 0;
*(uint32_t*)(p + 0x10) = 0;
uint8_t count = p[0x55];
if (count == 0) {
    return;
}
for (uint32_t i = 0; i < (uint32_t)count; i++) {
    *(uint32_t*)(p + 0x1C + i * 4) = 0;
}
}
