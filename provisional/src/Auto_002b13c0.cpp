// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t DAT_002b1434;
extern "C" void Auto_002b13c0(uint8_t* arg0) __asm__("Auto_002b13c0");
extern "C" void Auto_002b13c0(uint8_t* arg0) {
uint8_t* p = arg0;
*(uint32_t*)p = DAT_002b1434;
if (*(p + 0x10E) != 0) {
    *(p + 0x10E) = 0;
    uint32_t i = 0;
    if (*(p + 0x10D) != 0) {
        do {
            *(uint32_t*)(p + 0x44 + i * 4) = 0;
            *(uint32_t*)(p + 0x54 + i * 4) = 0;
            *(uint32_t*)(p + 0x64 + i * 8) = 0;
            *(uint32_t*)(p + 0x68 + i * 8) = 0;
            *(uint32_t*)(p + 0x84 + i * 4) = 0;
            i++;
        } while ((uint32_t)*(p + 0x10D) > i);
    }
}
if (*(uint32_t*)(p + 0x30) != 0) {
    *(uint32_t*)(p + 0x30) = 0;
}
}
