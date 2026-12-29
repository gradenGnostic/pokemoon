// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_0034ffc8(void* arg0) __asm__("Auto_0034ffc8");
extern "C" void Auto_0034ffc8(void* arg0) {
uint8_t* p = (uint8_t*)arg0;
uint32_t n = *(uint32_t*)(p + 0x354);
if (n) {
    uint32_t i = 0;
    do {
        uint8_t* ip = p + i * 4;
        uint8_t* r6 = p + i;
        *(uint32_t*)(ip + 0x14) = 0;
        *(uint32_t*)(ip + 0x114) = 4;
        *(uint32_t*)(ip + 0x214) = 0;
        --n;
        ++i;
        *(uint8_t*)(r6 + 0x314) = 0x80;
    } while (n);
}
*(uint32_t*)(p + 0x354) = 0;
}
