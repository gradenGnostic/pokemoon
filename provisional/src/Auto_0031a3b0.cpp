// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void sub_3182B8(void*, uint32_t, uint32_t);
uint32_t sub_318258(void*, uint32_t);
extern "C" void Auto_0031a3b0(void* arg0) __asm__("Auto_0031a3b0");
extern "C" void Auto_0031a3b0(void* arg0) {
uint8_t* r4 = (uint8_t*)arg0;
if (*(uint8_t*)(r4 + 0xC) == 0) {
    return;
}
uint8_t* r8p = *(uint8_t**)(r4 + 8);
sub_3182B8(r8p + 8, 0xE0U, *(uint32_t*)r8p);
uint8_t* p4 = *(uint8_t**)(r4 + 4);
if (p4 != 0) {
    uint8_t* r8p2 = *(uint8_t**)(r4 + 8);
    sub_3182B8(p4, 0x1CU, *(uint32_t*)r8p2);
}
*(uint8_t*)(r4 + 0xC) = 0;
uint8_t* r8p3 = *(uint8_t**)(r4 + 8);
uint16_t oldv = *(uint16_t*)(r8p3 + 6);
uint32_t chk = sub_318258(r8p3 + 8, 0xE0U);
if ((uint32_t)oldv != chk) {
    uint8_t* r8p4 = *(uint8_t**)(r4 + 8);
    *(uint16_t*)(r8p4 + 4) = (uint16_t)(*(uint16_t*)(r8p4 + 4) | 4U);
}
}
