// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* sub_00328CB4(void* arg0);
void* sub_00325340(void* arg0);
extern "C" void* Auto_0032c164(void* arg0) __asm__("Auto_0032c164");
extern "C" void* Auto_0032c164(void* arg0) {
uint8_t* p;
uint8_t* q;
uint32_t litA;
uint32_t litB;
uint32_t fs0;
uint32_t fs1;

p = (uint8_t*)sub_00328CB4(arg0);
litA = *(uint32_t*)(uintptr_t)0x0032C1ECu;
*(uint32_t*)(p + 0x00) = litA;
*(uint32_t*)(p + 0x08) = litA + 0x24u;
q = (uint8_t*)sub_00325340(p + 0xB4);
litB = *(uint32_t*)(uintptr_t)0x0032C1F0u;
fs0 = *(uint32_t*)(uintptr_t)0x0032C1F4u;
fs1 = *(uint32_t*)(uintptr_t)0x0032C1F8u;
*(uint32_t*)(q + 0x00) = litB + 0x38u;
*(uint32_t*)(q - 0xAC) = litB + 0x24u;
*(uint32_t*)(q - 0xB4) = litB;
*(uint8_t*)(q - 0xB4 + 0xF8) = 1u;
*(uint32_t*)(q - 0xB4 + 0xFC) = fs0;
*(uint32_t*)(q - 0xB4 + 0x100) = fs0;
*(uint32_t*)(q - 0xB4 + 0x104) = fs0;
*(uint32_t*)(q - 0xB4 + 0x108) = fs0;
*(uint32_t*)(q - 0xB4 + 0x10C) = fs0;
*(uint32_t*)(q - 0xB4 + 0x110) = fs1;
*(uint32_t*)(q - 0xB4 + 0x114) = fs1;
*(uint32_t*)(q - 0xB4 + 0x118) = fs1;
*(uint32_t*)(q - 0xB4 + 0x11C) = fs1;
*(uint32_t*)(q - 0xB4 + 0x120) = fs1;
*(uint32_t*)(q - 0xB4 + 0x124) = fs0;
*(uint32_t*)(q - 0xB4 + 0x128) = fs0;
*(uint32_t*)(q - 0xB4 + 0x12C) = fs1;
*(uint32_t*)(q - 0xB4 + 0x130) = 0u;
*(uint32_t*)(q - 0xB4 + 0x134) = 0u;
return (void*)(q - 0xB4);
}
