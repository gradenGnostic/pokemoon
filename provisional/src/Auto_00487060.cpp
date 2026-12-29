// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t FUN_00489da4(const void* arg0, void* arg1, uint32_t arg2);
extern "C" void Auto_00487060(const void* arg0, uint8_t* arg1, uint8_t* arg2, uint32_t arg3) __asm__("Auto_00487060");
extern "C" void Auto_00487060(const void* arg0, uint8_t* arg1, uint8_t* arg2, uint32_t arg3) {
uint32_t tmp = 0;
if (FUN_00489da4(arg0, &tmp, 8) == 0) {
    arg1[0] = 0x7F;
    uint32_t i = 0;
    while (i < arg3) {
        arg2[i] = 0;
        i++;
    }
    return;
}
const uint8_t* rec = (const uint8_t*)arg0 + tmp;
arg1[0] = rec[0];
uint32_t n = rec[1];
if (n > 2) {
    n = 2;
}
uint32_t i = 0;
while (i < n) {
    arg2[i] = rec[2 + i];
    i++;
}
}
