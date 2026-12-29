// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" uint32_t Auto_004a180c(const void* arg0, uint16_t* arg1) __asm__("Auto_004a180c");
extern "C" uint32_t Auto_004a180c(const void* arg0, uint16_t* arg1) {
uint32_t i = 0;
while (i < 4) {
    int8_t c = ((const int8_t*)arg0)[i];
    if (c == 0) break;
    if ((uint32_t)((int32_t)c - 0x61) <= 0x19u) c = (int8_t)(c - 0x20);
    arg1[i] = (uint16_t)(int16_t)c;
    i++;
}
arg1[i] = 0;
return i;
}
