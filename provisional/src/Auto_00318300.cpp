// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_00318300(void* arg0, uint32_t arg1, uint32_t arg2) __asm__("Auto_00318300");
extern "C" void Auto_00318300(void* arg0, uint32_t arg1, uint32_t arg2) {
uint32_t count = arg1 >> 1;
uint32_t i = 0;
if (i >= count) {
    return;
}
uint32_t state = arg2;
do {
    state = state * (*(uint32_t*)0x00318344u);
    uint16_t* p = (uint16_t*)((uint8_t*)arg0 + i * 2);
    i++;
    state = state + 0x6073u;
    *p = (uint16_t)(*p ^ (uint16_t)(state >> 16));
} while (i < count);
}
