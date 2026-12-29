// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* DAT_002c5b20;
extern float DAT_002c5b24;
void* FUN_0028804c(void*);
extern "C" void Auto_002c5ab8(void* arg0) __asm__("Auto_002c5ab8");
extern "C" void Auto_002c5ab8(void* arg0) {
*(void**)((uint8_t*)arg0) = DAT_002c5b20;
*(uint32_t*)((uint8_t*)arg0 + 4) = 0;
uint8_t* base = (uint8_t*)FUN_0028804c((uint8_t*)FUN_0028804c((uint8_t*)arg0 + 8) + 0x10) - 0x14;
base[0x28] = 0;
base[0x29] = 0;
uint8_t* r = base - 4;
r[0x30] = 0;
r[0x31] = 0;
r[0x32] = 0;
r[0x33] = 0;
r[0x34] = 0;
r[0x35] = 0;
*(uint32_t*)(r + 0x60c) = 0;
float* fp = (float*)(r + 0x400 + 0x1fc);
fp[0] = DAT_002c5b24;
fp[1] = DAT_002c5b24;
fp[2] = DAT_002c5b24;
fp[3] = DAT_002c5b24;
}
