// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t* FUN_002bc93c(uint32_t*);
void* FUN_00100050(void*, void*, uint32_t, uint32_t);
extern "C" void* Auto_002c1cac(uint32_t* arg0) __asm__("Auto_002c1cac");
extern "C" void* Auto_002c1cac(uint32_t* arg0) {
uint8_t* self = (uint8_t*)arg0;
self = (uint8_t*)FUN_002bc93c((uint32_t*)self);
*(uint32_t*)(self + 0x48) = 0;
*(uint32_t*)(self + 0x4c) = 0;
*(uint32_t*)(self + 0x54) = 0;
uint32_t vtable = *(uint32_t*)0x002C1D90;
*(uint32_t*)(self + 0x44) = vtable + 0x34;
*(uint32_t*)(self + 0x50) = vtable + 0x48;
*(uint32_t*)self = vtable;
*(uint32_t*)(self + 0x58) = 0;
*(uint16_t*)(self + 0x7a) = 0;
*(uint16_t*)(self + 0x7c) = 0;
*(uint8_t*)(self + 0x78) = 0x7f;
*(uint8_t*)(self + 0x79) = 0x7f;
FUN_00100050(self + 0xf4, (void*)*(uint32_t*)0x002C1D94, 0x10, 4);
FUN_00100050(self + 0x134, (void*)*(uint32_t*)0x002C1D98, 0xc, 4);
*(uint8_t*)(self + 0x165) = 0;
*(uint8_t*)(self + 0x166) = 0;
*(uint32_t*)(self + 0x174) = 0;
*(uint32_t*)(self + 0x178) = 0;
*(uint32_t*)(self + 0x17c) = 0;
*(uint32_t*)(self + 0x180) = 0;
*(uint32_t*)(self + 0x188) = (uint32_t)-1;
*(uint32_t*)(self + 0x184) = 0;
*(uint32_t*)(self + 0x18c) = 0;
FUN_00100050(self + 0x190, (void*)*(uint32_t*)0x002C1D9C, 8, 4);
for (uint32_t i = 0; i < 16; ++i) *(uint32_t*)(self + 0x90 + i * 4) = 0;
return (uint32_t*)self;
}
