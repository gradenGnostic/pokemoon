// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_00357cd8(uint32_t arg0);
extern "C" void Auto_00364374(uint8_t* arg0) __asm__("Auto_00364374");
extern "C" void Auto_00364374(uint8_t* arg0) {
uint32_t i;
for (i = 0; i < 0x20; i++) {
    uint32_t v = *(uint32_t*)(arg0 + i * 4 + 0x34);
    if (v != 0) {
        FUN_00357cd8(v);
        *(uint32_t*)(arg0 + i * 4 + 0x34) = 0;
    }
}
}
