// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern const float DAT_002d2fe4;
extern const float DAT_002d2fe8;
void* FUN_0048ee3c(void* arg0, int32_t arg1);
void* FUN_004996f0(void* arg0, int32_t arg1);
extern "C" void Auto_002d2f60(uint8_t* arg0) __asm__("Auto_002d2f60");
extern "C" void Auto_002d2f60(uint8_t* arg0) {
uint8_t* r4 = arg0;
uint8_t* r0 = (uint8_t*)FUN_0048ee3c(*(void**)(r4 + 0x60), 0);
r0 = (uint8_t*)FUN_004996f0(r0, 0x17);
float s1 = *(float*)(r4 + 0x98);
float s0 = *(float*)(r4 + 0x9c);
float s4 = *(float*)(r0 + 0x3c);
float s5 = *(float*)(r0 + 0x40);
uint8_t b96 = *(r4 + 0x96);
if (b96 == 1) {
    s1 = s1 + s4 * DAT_002d2fe8;
} else if (b96 == 2) {
    s1 = s1 - s4 * DAT_002d2fe8;
}
uint8_t b97 = *(r4 + 0x97);
if (b97 == 1) {
    s0 = s0 - s5 * DAT_002d2fe8;
} else if (b97 == 2) {
    s0 = s0 + s5 * DAT_002d2fe8;
}
*(float*)(r0 + 0x1c) = s1;
*(float*)(r0 + 0x20) = s0;
*(float*)(r0 + 0x24) = DAT_002d2fe4;
*(r0 + 0x44) = (uint8_t)((*(r0 + 0x44) & 0xEF) | 0x10);
}
