// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_0027e9a0(uint8_t*, uint32_t, uint32_t);
void FUN_0027ea6c(uint8_t*, uint8_t*);
extern "C" void Auto_001d9878(uint8_t* arg0, uint32_t* arg1, uint32_t* arg2, int32_t arg3, int32_t* arg4) __asm__("Auto_001d9878");
extern "C" void Auto_001d9878(uint8_t* arg0, uint32_t* arg1, uint32_t* arg2, int32_t arg3, int32_t* arg4) {
uint8_t* obj = arg0;
uint32_t* arr2 = arg1;
uint32_t* arr3 = arg2;
int32_t count4 = arg3;
uint8_t* r7 = (uint8_t*)arg4;
uint32_t sl = *reinterpret_cast<uint32_t*>(obj + 0x1c) - *reinterpret_cast<uint32_t*>(obj + 0x18);
if (count4 > 0) {
for (int32_t r4 = 0; r4 < count4; ++r4) {
uint32_t v1 = arr2[r4];
if (v1 == 0) continue;
uint32_t v2 = arr3[r4];
if (v2 == 0) continue;
if (r7[0x68] <= 0) FUN_0027e9a0(r7, v1, v2);
}
}
if (sl != 0) {
uint32_t r1 = *reinterpret_cast<uint32_t*>(obj + 0x18);
uint32_t r2 = *reinterpret_cast<uint32_t*>(obj + 0x1c);
if (r1 == r2) r1 = 0;
if (r7[0x68] <= 0) FUN_0027e9a0(r7, r1, sl);
}
if (r7[0x68] == 0) {
FUN_0027ea6c(r7, r7 + 0x58);
r7[0x68] = 1;
}
}
