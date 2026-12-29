// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern float DAT_002b9774;
extern "C" void Auto_002b9740(float arg0, void* arg1) __asm__("Auto_002b9740");
extern "C" void Auto_002b9740(float arg0, void* arg1) {
float s0 = arg0;
float s1 = DAT_002b9774;
if (s0 < s1) s0 = s1;
float old = *(float*)((uint8_t*)arg1 + 0x24);
if (old != s0) {
    uint16_t r1 = *(uint16_t*)((uint8_t*)arg1 + 0x20);
    *(float*)((uint8_t*)arg1 + 0x24) = s0;
    r1 |= 0x40;
    *(uint16_t*)((uint8_t*)arg1 + 0x20) = r1;
}
}
