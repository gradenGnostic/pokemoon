// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" uint32_t Auto_004a94d0(void* arg0) __asm__("Auto_004a94d0");
extern "C" uint32_t Auto_004a94d0(void* arg0) {
uint8_t* p = (uint8_t*)arg0;
uint32_t field8 = *(uint32_t*)(p + 8);
uint32_t bits = (field8 << 23) >> 29;
switch (bits) {
case 0: return 1;
case 1: return 2;
case 2: return 3;
case 3: return 4;
case 4: return 5;
case 5: return 0;
default: return bits;
}
}
