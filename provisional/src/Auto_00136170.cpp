// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern const uint8_t TBL_00136104[64];
extern const uint8_t TBL_0013613A[64];
extern const uint8_t TBL_00136094[256];
extern const uint8_t TBL_001360F4[16];
extern const uint8_t TBL_00135ED4[256];
extern const uint8_t TBL_00136054[64];
extern "C" void Auto_00136170(void* arg0, int32_t arg1) __asm__("Auto_00136170");
extern "C" void Auto_00136170(void* arg0, int32_t arg1) {
int32_t r4 = arg1;
if (r4 < 12) r4 = 12;
if (r4 > 52) r4 = 52;
*reinterpret_cast<int32_t*>(static_cast<uint8_t*>(arg0) + 0x48) = r4;
uint8_t r6 = TBL_00136104[r4] + 8u;
uint8_t r5 = TBL_0013613A[r4];
const uint8_t* p1 = TBL_00136094 + (r5 << 4);
const uint8_t* p2 = TBL_001360F4;
uint32_t* out1 = reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(arg0) + 0x178);
for (int i = 0; i < 16; ++i) {
    uint8_t sl = *p1++;
    uint8_t fp = *p2++;
    *out1++ = (uint32_t)fp | ((uint32_t)sl << r6);
}
r6 = (uint8_t)(r6 - 2);
const uint8_t* p3 = TBL_00135ED4 + (r5 << 6);
const uint8_t* p4 = TBL_00136054;
uint32_t* out2 = reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(arg0) + 0x78);
for (int i = 0; i < 64; ++i) {
    uint8_t sl = *p3++;
    uint8_t fp = *p4++;
    *out2++ = (uint32_t)fp | ((uint32_t)sl << r6);
}
uint8_t* baseBytes = static_cast<uint8_t*>(arg0) + 0x50;
uint8_t v = 9u;
baseBytes[1] = v;
baseBytes[2] = v;
baseBytes[3] = v;
baseBytes[4] = v;
baseBytes[8] = v;
baseBytes[0x10] = v;
baseBytes[0x18] = v;
baseBytes[0x20] = v;
}
