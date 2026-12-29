// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t f_0048cee0(uint8_t* arg0, uint32_t arg1);
extern "C" uint32_t Auto_00492cc4(uint8_t* arg0, uint32_t arg1) __asm__("Auto_00492cc4");
extern "C" uint32_t Auto_00492cc4(uint8_t* arg0, uint32_t arg1) {
uint8_t v = *(arg0 + arg1 + 0x50);
uint32_t idx;
if (v < 7) idx = v;
else idx = 0;
uint8_t target = *(arg0 + idx + 0x53);
uint32_t i = 0;
while (i < 7) {
    if (*(arg0 + i + 0x53) == target) break;
    i = (i + 1) & 0xff;
}
if (i >= 7) i = 8;
return f_0048cee0(arg0, i);
}
