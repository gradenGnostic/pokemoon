// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_00290850(void* arg0);
extern "C" void Auto_0028ff60(void* arg0) __asm__("Auto_0028ff60");
extern "C" void Auto_0028ff60(void* arg0) {
uint8_t* self = (uint8_t*)arg0;
FUN_00290850(arg0);
uint8_t* src = *(uint8_t**)(self + 0x150);
*(float*)(self + 0x118) = *(float*)(src + 0x64);
*(float*)(self + 0x128) = *(float*)(src + 0x74);
*(float*)(self + 0x138) = *(float*)(src + 0x84);
*(float*)(self + 0x0e8) = *(float*)(src + 0x34);
*(float*)(self + 0x0f8) = *(float*)(src + 0x44);
*(float*)(self + 0x108) = *(float*)(src + 0x54);
}
