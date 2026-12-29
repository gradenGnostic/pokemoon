// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_002ee918(void* arg0);
void FUN_002ee7d4(void* arg0, uint32_t arg1, const void* arg2, const void* arg3);
extern const float DAT_002eb468;
extern "C" void Auto_002eb3bc(void* arg0) __asm__("Auto_002eb3bc");
extern "C" void Auto_002eb3bc(void* arg0) {
FUN_002ee918(arg0);
float s1 = *(float*)((uint8_t*)arg0 + 0xC4);
float s16 = *(float*)((uint8_t*)arg0 + 0x94);
float s0 = DAT_002eb468;
if (s1 >= s16) {
    s16 = *(float*)((uint8_t*)arg0 + 0x98);
}
float buf0[3];
float buf1[3];
float buf2[3];
float buf3[3];
buf0[0] = s1;
buf0[1] = s0;
buf0[2] = s0;
buf1[0] = *(float*)((uint8_t*)arg0 + 0xC8);
buf1[1] = s0;
buf1[2] = s0;
buf2[0] = s16;
buf2[1] = s0;
buf2[2] = s0;
buf3[0] = -*(float*)((uint8_t*)arg0 + 0xC8);
buf3[1] = s0;
buf3[2] = s0;
FUN_002ee7d4(arg0, 0, buf0, buf1);
uint32_t a4 = *(uint32_t*)((uint8_t*)arg0 + 0xA4);
FUN_002ee7d4(arg0, a4, buf2, buf3);
*(float*)((uint8_t*)arg0 + 0xB4) = s16;
*(uint32_t*)((uint8_t*)arg0 + 0xAC) = 0;
*(uint32_t*)((uint8_t*)arg0 + 0xB0) = a4;
}
