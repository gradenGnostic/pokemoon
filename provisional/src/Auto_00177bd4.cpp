// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" float Auto_00177bd4(void* arg0, int32_t arg1, int32_t arg2) __asm__("Auto_00177bd4");
extern "C" float Auto_00177bd4(void* arg0, int32_t arg1, int32_t arg2) {
uint8_t* p = (uint8_t*)arg0 + 0x0c;
float s1 = (float)arg1;
uint8_t type = p[0x0c];
int32_t r2;
if (type == 0) {
    r2 = (int16_t)((uint16_t)*(uint16_t*)(p + 6) - (uint16_t)*(uint16_t*)(p + 0));
} else if (type == 1) {
    r2 = (int16_t)((uint16_t)*(uint16_t*)(p + 8) - (uint16_t)*(uint16_t*)(p + 2));
} else if (type == 2) {
    r2 = 0x69;
} else {
    r2 = arg2;
}
if (arg1 == 0) {
    return *(float*)(uintptr_t)0x00177C50;
} else if (r2 <= arg1) {
    return *(float*)(uintptr_t)0x00177C54;
} else {
    return s1 / (float)r2;
}
}
