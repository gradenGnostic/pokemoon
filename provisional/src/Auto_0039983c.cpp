// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t DAT_00399878;
extern float DAT_0039987c;
extern float DAT_00399880;
extern "C" void Auto_0039983c(uint16_t* arg0) __asm__("Auto_0039983c");
extern "C" void Auto_0039983c(uint16_t* arg0) {
uint32_t r1 = DAT_00399878;
float s0 = DAT_0039987c;
float s1 = DAT_00399880;
*(uint16_t*)arg0 = (uint16_t)r1;
*(uint16_t*)((uint8_t*)arg0 + 2) = (uint16_t)r1;
float* p = (float*)((uint8_t*)arg0 + 4);
p[0] = s0; p[1] = s0; p[2] = s0; p[3] = s0; p[4] = s0;
float* q = (float*)((uint8_t*)arg0 + 0x18);
q[0] = s0; q[1] = s1;
*(int32_t*)((uint8_t*)arg0 + 0x20) = -1;
}
