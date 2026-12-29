// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_002531a0(uint8_t* arg0) __asm__("Auto_002531a0");
extern "C" void Auto_002531a0(uint8_t* arg0) {
int32_t i;
for (i = 0; i < 16; i++) {
    uint16_t* hdr = (uint16_t*)(arg0 + (i * 2) + 0x16c);
    if (*hdr != 0) {
        int32_t j;
        for (j = 0; j < 12; j++) {
            uint16_t* entry = (uint16_t*)(arg0 + (j * 24) + 0x40);
            if (*hdr == *entry) {
                *entry = 0;
            }
        }
        *hdr = 0;
    }
}
}
