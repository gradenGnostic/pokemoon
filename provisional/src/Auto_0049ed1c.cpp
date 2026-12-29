// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" uint8_t* Auto_0049ed1c(void* arg0, uint8_t* arg1, int32_t arg2, int32_t arg3) __asm__("Auto_0049ed1c");
extern "C" uint8_t* Auto_0049ed1c(void* arg0, uint8_t* arg1, int32_t arg2, int32_t arg3) {
uint8_t* base = (uint8_t*)arg1;
int32_t idx = arg3;
if (arg2 == 0) {
    return base + idx * 40 + 0x34;
}
base = base + idx * 4;
if (arg2 == 1) {
    return base + 0x14C;
}
if (arg2 == 2) {
    return base + 0x154;
}
if (arg2 == 3) {
    return base + 0x15C;
}
return (uint8_t*)0;
}
