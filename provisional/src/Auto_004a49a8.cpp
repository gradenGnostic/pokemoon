// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern float F_004A49D8;
extern "C" uint32_t Auto_004a49a8(uint8_t* arg0) __asm__("Auto_004a49a8");
extern "C" uint32_t Auto_004a49a8(uint8_t* arg0) {
uint8_t* p = *(uint8_t**)(arg0 + 4);
if (*(p + 0x80) != 0) return 1;
float v = *(float*)(p + 0x74);
if (v <= F_004A49D8) return 0;
return 1;
}
