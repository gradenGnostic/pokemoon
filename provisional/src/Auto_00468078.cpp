// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_00468078(void* arg0, uint8_t arg1, uint8_t arg2) __asm__("Auto_00468078");
extern "C" void Auto_00468078(void* arg0, uint8_t arg1, uint8_t arg2) {
uint8_t* p = (uint8_t*)arg0;
if (p[0x23e] == 1) {
    p[0x240] = arg1;
    p[0x241] = arg2;
}
}
