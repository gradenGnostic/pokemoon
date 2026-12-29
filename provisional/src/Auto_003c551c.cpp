// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* G_003C551C;
extern "C" void Auto_003c551c(void* arg0, uint32_t arg1) __asm__("Auto_003c551c");
extern "C" void Auto_003c551c(void* arg0, uint32_t arg1) {
void* vt = *(void**)arg0;
void* fn = *(void**)vt;
void* ret = ((void* (*)(void*, uint32_t))fn)(arg0, 0x1c);
if (ret != 0) {
  *(uint32_t*)((uint8_t*)ret + 0x14) = (uint32_t)-1;
  *(uint32_t*)((uint8_t*)ret + 0x4) = 4;
  *(void**)((uint8_t*)ret + 0x0) = G_003C551C;
  *(uint32_t*)((uint8_t*)ret + 0x8) = 2;
  *(void**)((uint8_t*)ret + 0xc) = arg0;
  *(uint32_t*)((uint8_t*)ret + 0x10) = arg1;
}
}
