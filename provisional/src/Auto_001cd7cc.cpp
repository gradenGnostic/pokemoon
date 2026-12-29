// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_00236f00(void*, void*);
void* FUN_00240a2c(void*, void*);
void* FUN_001e3b18(void*, void*);
void* FUN_00241e40(void*, void*);
void* FUN_0024117c(void*, void*);
void* FUN_00240fd4(void*, void*);
extern "C" void Auto_001cd7cc(void* arg0, void* arg1) __asm__("Auto_001cd7cc");
extern "C" void Auto_001cd7cc(void* arg0, void* arg1) {
uint8_t* d = (uint8_t*)arg0;
uint8_t* s = (uint8_t*)arg1;
*(uint8_t*)(d + 4) = *(uint8_t*)(s + 4);
*(uint32_t*)(d + 8) = *(uint32_t*)(s + 8);
*(uint32_t*)(d + 12) = *(uint32_t*)(s + 12);
*(uint32_t*)(d + 16) = *(uint32_t*)(s + 16);
*(uint32_t*)(d + 20) = *(uint32_t*)(s + 20);
FUN_00236f00((void*)(d + 24), (void*)(s + 24));
*(uint16_t*)(d + 32) = *(uint16_t*)(s + 32);
FUN_00240a2c((void*)(d + 36), (void*)(s + 36));
FUN_001e3b18((void*)(d + 68), (void*)(s + 68));
FUN_001e3b18((void*)(d + 88), (void*)(s + 88));
FUN_00241e40((void*)(d + 112), (void*)(s + 112));
FUN_00241e40((void*)(d + 120), (void*)(s + 120));
*(uint16_t*)(d + 128) = *(uint16_t*)(s + 128);
*(uint8_t*)(d + 130) = *(uint8_t*)(s + 130);
*(uint32_t*)(d + 132) = *(uint32_t*)(s + 132);
*(uint32_t*)(d + 136) = *(uint32_t*)(s + 136);
*(uint32_t*)(d + 140) = *(uint32_t*)(s + 140);
FUN_00241e40((void*)(d + 144), (void*)(s + 144));
FUN_00241e40((void*)(d + 152), (void*)(s + 152));
FUN_0024117c((void*)(d + 160), (void*)(s + 160));
FUN_00240fd4((void*)(d + 172), (void*)(s + 172));
*(uint32_t*)d = *(uint32_t*)0x00cd8c4;
}
