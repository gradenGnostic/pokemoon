// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t sub_00491870(uint32_t arg0);
extern "C" uint32_t Auto_00318144(uint8_t* arg0) __asm__("Auto_00318144");
extern "C" uint32_t Auto_00318144(uint8_t* arg0) {
uint32_t val;
uint32_t mask;
uint32_t shift;

val = sub_00491870(*(uint32_t*)(arg0 + 12));
mask = 0xff;
shift = 0;
while (shift < 0x20) {
    if ((mask & (1u << shift)) != 0) {
        break;
    }
    shift++;
}
if (shift >= 0x20) {
    shift = 0;
}
return ((val & mask) >> shift) & 0xff;
}
