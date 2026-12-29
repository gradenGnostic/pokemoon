// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_001823e0(void* arg0);
extern "C" void Auto_001b9e24(void* arg0, void* arg1) __asm__("Auto_001b9e24");
extern "C" void Auto_001b9e24(void* arg0, void* arg1) {
uint8_t tmp[12]; FUN_001823e0(tmp); *(uint32_t*)((uint8_t*)arg0+0x40)=*(uint32_t*)tmp; *(uint32_t*)((uint8_t*)arg0+0x44)=*(uint32_t*)(tmp+4); *(uint32_t*)((uint8_t*)arg0+0x50)=*(uint32_t*)((uint8_t*)arg1+4); *(uint32_t*)((uint8_t*)arg0+0x54)=*(uint32_t*)((uint8_t*)arg1+8); *(uint32_t*)((uint8_t*)arg0+0x58)=*(uint32_t*)((uint8_t*)arg1+12);
}
