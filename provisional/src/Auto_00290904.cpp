// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t g_literal_00290A44;
extern uint32_t g_literal_00290A48;
extern uint32_t g_literal_00290A4C;
extern "C" uint32_t* Auto_00290904(void* arg0, uint32_t* arg1, const uint32_t* arg2, const uint32_t* arg3, const uint32_t* arg4) __asm__("Auto_00290904");
extern "C" uint32_t* Auto_00290904(void* arg0, uint32_t* arg1, const uint32_t* arg2, const uint32_t* arg3, const uint32_t* arg4) {
(void)arg0;
arg1[0] = g_literal_00290A44;
arg1[1] = g_literal_00290A48;
arg1[2] = 0;
arg1[3] = g_literal_00290A4C;
arg1[4] = arg4[2];
arg1[5] = arg4[1];
arg1[6] = arg4[0];
arg1[7] = arg2[3];
arg1[8] = arg2[2];
arg1[9] = arg2[1];
arg1[10] = arg2[0];
arg1[11] = arg2[7];
arg1[12] = arg2[6];
arg1[13] = arg2[5];
arg1[14] = arg2[4];
arg1[15] = arg2[11];
arg1[16] = arg2[10];
arg1[17] = arg2[9];
arg1[18] = arg2[8];
arg1[19] = arg2[15];
arg1[20] = arg2[14];
arg1[21] = arg2[13];
arg1[22] = arg2[12];
arg1[23] = arg3[3];
arg1[24] = arg3[2];
arg1[25] = arg3[1];
arg1[26] = arg3[0];
arg1[27] = arg3[7];
arg1[28] = arg3[6];
arg1[29] = arg3[5];
arg1[30] = arg3[4];
arg1[31] = arg3[11];
arg1[32] = arg3[10];
arg1[33] = arg3[9];
arg1[34] = arg3[8];
arg1[35] = 0;
return (uint32_t *)((uint8_t *)arg1 + 0x90);
}
