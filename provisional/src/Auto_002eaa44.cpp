// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint8_t *FUN_0049a14c(uint8_t *arg0, uint8_t *arg1, uint32_t arg2, uint8_t *arg3);
extern void FUN_002e9c80(uint8_t *arg0, float *arg1);
extern void FUN_002e9ce0(uint8_t *arg0, uint8_t *arg1);
extern float DAT_002eaae8;
extern "C" void Auto_002eaa44(uint8_t* arg0, int8_t arg1) __asm__("Auto_002eaa44");
extern "C" void Auto_002eaa44(uint8_t* arg0, int8_t arg1) {
uint8_t *r4 = (uint8_t *)arg0;
int8_t idx = (int8_t)arg1;
*(int8_t *)(r4 + 0x159) = idx;
uint8_t *r1 = *(uint8_t **)(r4 + ((int32_t)idx) * 16 + 0xd4);
uint8_t *r5 = FUN_0049a14c(*(uint8_t **)(r4 + 0xc4), r1, 0xd, r4 + 0xc8);
int8_t idx2 = *(int8_t *)(r4 + 0x159);
uint8_t *r1b = *(uint8_t **)(r4 + ((int32_t)idx2) * 16 + 0xd4);
float s5 = *(float *)(r5 + 0x1c);
float s3 = *(float *)(r5 + 0x20);
float s4 = *(float *)(r5 + 0x24);
float s2 = *(float *)(r1b + 0x1c) + s5;
float s1 = *(float *)(r1b + 0x20) + s3;
float s0 = *(float *)(r1b + 0x24) + s4;
float spv[3];
spv[0] = s2;
spv[1] = s1;
spv[2] = s0;
spv[0] = s2 - (*(float *)(r5 + 0x3c) * DAT_002eaae8);
FUN_002e9c80(*(uint8_t **)(r4 + 0xcc), spv);
FUN_002e9ce0(*(uint8_t **)(r4 + 0xcc), r5);
}
