// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_001af79c(void*, void*);
void FUN_00592d04(void*, void*);
void FUN_0059248c(void*, void*);
void FUN_001e919c(void*, void*);
void FUN_00241f4c(void*, void*);
void FUN_002370ac(void*, void*);
extern "C" void* Auto_001f7a64(void* arg0, void* arg1) __asm__("Auto_001f7a64");
extern "C" void* Auto_001f7a64(void* arg0, void* arg1) {
FUN_001af79c(arg0, arg1);
*(uint8_t*)((uint8_t*)arg0 + 0x30) = *(uint8_t*)((uint8_t*)arg1 + 0x30);
*(uint32_t*)((uint8_t*)arg0 + 0x34) = *(uint32_t*)((uint8_t*)arg1 + 0x34);
FUN_00592d04((uint8_t*)arg0 + 0x38, (uint8_t*)arg1 + 0x38);
*(uint8_t*)((uint8_t*)arg0 + 0x44) = *(uint8_t*)((uint8_t*)arg1 + 0x44);
*(uint32_t*)((uint8_t*)arg0 + 0x48) = *(uint32_t*)((uint8_t*)arg1 + 0x48);
FUN_0059248c((uint8_t*)arg0 + 0x4c, (uint8_t*)arg1 + 0x4c);
*(uint32_t*)((uint8_t*)arg0 + 0x58) = *(uint32_t*)((uint8_t*)arg1 + 0x58);
*(uint8_t*)((uint8_t*)arg0 + 0x5c) = *(uint8_t*)((uint8_t*)arg1 + 0x5c);
FUN_0059248c((uint8_t*)arg0 + 0x60, (uint8_t*)arg1 + 0x60);
*(uint32_t*)((uint8_t*)arg0 + 0x6c) = *(uint32_t*)((uint8_t*)arg1 + 0x6c);
FUN_001e919c((uint8_t*)arg0 + 0x70, (uint8_t*)arg1 + 0x70);
FUN_00241f4c((uint8_t*)arg0 + 0x98, (uint8_t*)arg1 + 0x98);
FUN_002370ac((uint8_t*)arg0 + 0xa0, (uint8_t*)arg1 + 0xa0);
*(uint32_t*)((uint8_t*)arg0 + 0xa8) = *(uint32_t*)((uint8_t*)arg1 + 0xa8);
*(uint8_t*)((uint8_t*)arg0 + 0xac) = *(uint8_t*)((uint8_t*)arg1 + 0xac);
*(uint8_t*)((uint8_t*)arg0 + 0xad) = *(uint8_t*)((uint8_t*)arg1 + 0xad);
return arg0;
}
