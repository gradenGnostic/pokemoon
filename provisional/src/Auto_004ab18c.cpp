// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" uint32_t Auto_004ab18c(uint8_t* arg0, uint32_t* arg1) __asm__("Auto_004ab18c");
extern "C" uint32_t Auto_004ab18c(uint8_t* arg0, uint32_t* arg1) {
uint8_t* p = arg0 + 0x208;
if (p[0x10] == 0) return 0;
float* src = (float*)(p + 8);
uint32_t val = *(const uint32_t*)(p + 4);
uint32_t buf[4];
buf[0] = val;
*(float*)(buf + 2) = src[0];
*(float*)(buf + 3) = src[1];
return ((uint32_t(*)(uint32_t*, uint32_t*))0x465d80)(arg1, buf);
}
