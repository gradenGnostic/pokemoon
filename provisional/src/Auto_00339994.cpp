// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* g_dat_003399C4;
extern float g_dat_003399C8;
extern "C" void* Auto_00339994(void* arg0) __asm__("Auto_00339994");
extern "C" void* Auto_00339994(void* arg0) {
uint8_t* p = (uint8_t*)arg0;
*(void**)p = g_dat_003399C4;
*(uint32_t*)(p + 4) = 0;
float v = g_dat_003399C8;
*(float*)(p + 8) = v;
*(float*)(p + 0xC) = v;
*(float*)(p + 0x10) = v;
*(float*)(p + 0x14) = v;
*(uint32_t*)(p + 0x18) = 0;
*(uint32_t*)(p + 0x1C) = 0;
*(uint32_t*)(p + 0x20) = 0;
return arg0;
}
