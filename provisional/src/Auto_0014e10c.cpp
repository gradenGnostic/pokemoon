// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern int32_t g_state_8;
extern uint8_t* g_state_0;
extern uint8_t* g_const_0;
extern "C" void Auto_0014e10c(int32_t arg0, int32_t arg1, int32_t arg2, int32_t arg3) __asm__("Auto_0014e10c");
extern "C" void Auto_0014e10c(int32_t arg0, int32_t arg1, int32_t arg2, int32_t arg3) {
int32_t ip = g_state_8; if (ip == -1) return; int32_t r4 = (ip << 2) + 0x11; if (r4 == -1) return; int32_t diff2 = arg3 - arg2; int32_t idxA = arg0 * r4 + arg1; int32_t r6 = diff2 * (diff2 + 1); int32_t diff1 = arg2 - arg1; int32_t idxC = arg0 * r4 + arg3; r6 += (int32_t)((uint32_t)r6 >> 31); double d7 = (double)diff1; double d6 = (double)diff1; double d1 = (double)(r6 >> 1); int32_t idxB = arg0 * r4 + arg2; uint8_t* base = g_state_0; double* cnst = (double*)g_const_0; double yB = *(double*)(base + idxB * 16 + 8); double yA = *(double*)(base + idxA * 16 + 8); double xB = *(double*)(base + idxB * 16); double xA = *(double*)(base + idxA * 16); double yC = yB + (yB - yA) / d7 * (double)diff2 + d1 * cnst[1]; double xC = xB + (xB - xA) / d6 * (double)diff2 + d1 * cnst[0]; *(double*)(base + idxC * 16 + 8) = yC; *(double*)(base + idxC * 16) = xC;
}
