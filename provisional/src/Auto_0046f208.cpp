// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* sub_00357778(void* arg0);
extern int32_t sub_004aacc8(void* arg0, void* arg1);
extern "C" uint8_t* Auto_0046f208(void* arg0) __asm__("Auto_0046f208");
extern "C" uint8_t* Auto_0046f208(void* arg0) {
uint8_t* v = (uint8_t*)sub_00357778(arg0);
uint8_t b = v[10];
uint8_t buf[52];
sub_004aacc8(arg0, (void*)buf);
uint32_t idx = (uint32_t)b - 0x3a;
uint32_t off = 0;
if (idx < 0x10) {
    switch (idx) {
    case 0: case 1: off = 0x0f; break;
    case 2: case 3: off = 0; break;
    case 4: case 5: off = 2; break;
    case 6: case 7: case 8: case 9: off = 1; break;
    case 10: case 11: off = 0x0b; break;
    case 12: case 13: off = 6; break;
    case 14: case 15: off = 4; break;
    default: off = 0; break;
    }
} else {
    off = 0;
}
return buf + off;
}
