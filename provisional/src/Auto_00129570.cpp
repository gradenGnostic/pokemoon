// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern const uint8_t g_tbl_00129504[];
extern const uint8_t g_tbl_0012953a[];
extern const uint8_t g_tbl_00129494[];
extern const uint8_t g_tbl_001294f4[];
extern const uint8_t g_tbl_001292d4[];
extern const uint8_t g_tbl_00129454[];
extern "C" void Auto_00129570(uint8_t* arg0, int32_t arg1) __asm__("Auto_00129570");
extern "C" void Auto_00129570(uint8_t* arg0, int32_t arg1) {
int32_t idx = arg1;
if (idx < 0x0c) idx = 0x0c;
if (idx > 0x34) idx = 0x34;
*(int32_t*)(arg0 + 0x48) = idx;
uint32_t shift1 = (uint32_t)g_tbl_00129504[idx] + 8u;
uint32_t group = (uint32_t)g_tbl_0012953a[idx];
const uint8_t* p4 = g_tbl_00129494 + (group << 4);
const uint8_t* p7 = g_tbl_001294f4;
uint32_t* out1 = (uint32_t*)(arg0 + 0x178);
for (uint32_t i = 0; i < 16; i++) {
    uint32_t a = (uint32_t)*p4++;
    uint32_t b = (uint32_t)*p7++;
    out1[i] = b | (a << shift1);
}
uint32_t shift2 = shift1 - 2u;
const uint8_t* q4 = g_tbl_001292d4 + (group << 6);
const uint8_t* q7 = g_tbl_00129454;
uint32_t* out2 = (uint32_t*)(arg0 + 0x78);
for (uint32_t i = 0; i < 64; i++) {
    uint32_t a = (uint32_t)*q4++;
    uint32_t b = (uint32_t)*q7++;
    out2[i] = b | (a << shift2);
}
uint8_t* s = arg0 + 0x50;
s[1] = 9;
s[2] = 9;
s[3] = 9;
s[4] = 9;
s[8] = 9;
s[0x10] = 9;
s[0x18] = 9;
s[0x20] = 9;
}
