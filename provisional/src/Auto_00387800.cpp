// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_00387800(void* arg0, int32_t arg1, uint16_t* arg2, uint32_t* arg3) __asm__("Auto_00387800");
extern "C" void Auto_00387800(void* arg0, int32_t arg1, uint16_t* arg2, uint32_t* arg3) {
uint8_t* base = *(uint8_t**)arg0;
if (base == 0) {
    return;
}
uint32_t off = (uint32_t)arg1 * 28u;
*arg2 = *(uint16_t*)(base + off + 4);
arg3[0] = *(uint32_t*)(base + off + 12);
arg3[2] = *(uint32_t*)(base + off + 16);
}
