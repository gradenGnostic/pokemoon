// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_0032f2b4(void* arg0, const void* arg1) __asm__("Auto_0032f2b4");
extern "C" void Auto_0032f2b4(void* arg0, const void* arg1) {
const uint8_t* in = (const uint8_t*)arg1;
uint8_t* out = (uint8_t*)arg0;
uint32_t kind = *(const uint32_t*)(in + 4);
if (kind == 0) {
    *(uint32_t*)(out + 0x70) = (uint32_t)((const uint8_t*)in + 0x60);
    *(uint32_t*)(out + 0x88) = *(const uint32_t*)(in + 8);
    *(uint32_t*)(out + 0x7C) = *(const uint32_t*)(in + 0x50);
} else if (kind == 1) {
    *(uint32_t*)(out + 0x74) = (uint32_t)((const uint8_t*)in + 0x50);
    *(uint32_t*)(out + 0x8C) = *(const uint32_t*)(in + 8);
    *(uint32_t*)(out + 0x80) = *(const uint32_t*)(in + 0);
}
}
