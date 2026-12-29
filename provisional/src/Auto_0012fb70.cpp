// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern const uint8_t DAT_0012f8d4[];
extern const uint8_t DAT_0012fa54[];
extern const uint8_t DAT_0012fa94[];
extern const uint8_t DAT_0012faf4[];
extern const uint8_t DAT_0012fb04[];
extern const uint8_t DAT_0012fb3a[];
extern "C" void Auto_0012fb70(int32_t* arg0, int32_t arg1) __asm__("Auto_0012fb70");
extern "C" void Auto_0012fb70(int32_t* arg0, int32_t arg1) {
int32_t r4 = arg1;
if (r4 < 0x0c) r4 = 0x0c;
if (r4 > 0x34) r4 = 0x34;
arg0[0x48 / 4] = (int32_t)r4;
uint32_t r6 = (uint32_t)DAT_0012fb04[r4] + 8;
uint8_t r5 = DAT_0012fb3a[r4];
const uint8_t* tC = DAT_0012fa94 + (r5 << 4);
const uint8_t* tD = DAT_0012faf4;
uint32_t* out1 = (uint32_t*)((uint8_t*)arg0 + 0x178);
for (int32_t sb = 0; sb < 0x10; ++sb) {
    uint8_t sl = *tC++;
    uint8_t fp = *tD++;
    *out1++ = (uint32_t)fp | (sl << r6);
}
r6 -= 2;
const uint8_t* tE = DAT_0012f8d4 + (r5 << 6);
const uint8_t* tF = DAT_0012fa54;
uint32_t* out2 = (uint32_t*)((uint8_t*)arg0 + 0x78);
for (int32_t sb = 0; sb < 0x40; ++sb) {
    uint8_t sl = *tE++;
    uint8_t fp = *tF++;
    *out2++ = (uint32_t)fp | (sl << r6);
}
uint8_t* b = (uint8_t*)arg0 + 0x50;
b[1] = 9; b[2] = 9; b[3] = 9; b[4] = 9; b[8] = 9; b[0x10] = 9; b[0x18] = 9; b[0x20] = 9;
}
