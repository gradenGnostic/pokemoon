// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t FUN_002ff960(uint32_t arg0, uint32_t arg1);
extern "C" void Auto_0028fc00(uint8_t* arg0) __asm__("Auto_0028fc00");
extern "C" void Auto_0028fc00(uint8_t* arg0) {
uint8_t *r4 = *(uint8_t **)(arg0 + 0x144) + 0x338; int16_t r7 = *(int16_t *)(r4 + 8); int16_t r6 = *(int16_t *)(r4 + 10); int32_t v0; int32_t v1; if (r7 == 0) { v1 = *(int32_t *)(arg0 + 8); v0 = *(int32_t *)(arg0 + 4) * (int32_t)r6; } else { v1 = (int32_t)r7; v0 = *(int32_t *)(arg0 + 4); } int32_t res = (int32_t)FUN_002ff960((uint32_t)v0, (uint32_t)v1); uint8_t b2 = *(r4 + 2); if (!(b2 != 0 && (uint32_t)(int32_t)r6 <= (uint32_t)res)) { if (r7 != 0 && b2 == 0) { if (*(r4 + 1) != 0) { res = res + *(int32_t *)(arg0 + 0x15c); } } int32_t q1 = res / (int32_t)r6; int32_t rem1 = res % (int32_t)r6; uint8_t b = *(r4 + rem1 + 0xc); uint8_t d = *(r4 + 3); int32_t q2 = (int32_t)b / (int32_t)d; int32_t rem2 = (int32_t)b % (int32_t)d; float s2 = *(float *)(r4 + 0x30); float s3 = *(float *)(r4 + 0x34); *(float *)(arg0 + 0x78) = s2 * (float)rem2; *(float *)(arg0 + 0x7c) = s3 * (float)q2; }
}
