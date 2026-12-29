// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* FUN_003ad9d8(void);
extern void FUN_001076a8(void);
extern void* FUN_00107730(void*);
extern uint8_t* g_ptr_003ad460;
extern float g_float_003ad464;
extern "C" void* Auto_003ad3a4() __asm__("Auto_003ad3a4");
extern "C" void* Auto_003ad3a4() {
void* v0 = FUN_003ad9d8();
FUN_001076a8();
uint8_t* base = g_ptr_003ad460;
for (uint32_t i = 0; i < 11; i++) {
  *(uint32_t*)(base + 4 + i * 0x18) = 0;
  *(uint32_t*)(base + 8 + i * 0x18) = 0;
  *(uint32_t*)(base + 12 + i * 0x18) = 0;
  *(float*)(base + 16 + i * 0x18) = g_float_003ad464;
  *(float*)(base + 20 + i * 0x18) = g_float_003ad464;
}
*(uint32_t*)(base + 0x00) = 0x00030000;
*(uint32_t*)(base + 0x18) = 0x00030001;
*(uint32_t*)(base + 0x30) = 0x00080000;
*(uint32_t*)(base + 0x48) = 0x00080001;
*(uint32_t*)(base + 0x60) = 0x00080002;
*(uint32_t*)(base + 0x78) = 0x00080003;
*(uint32_t*)(base + 0x90) = 0x00080004;
*(uint32_t*)(base + 0xA8) = 0x00080005;
*(uint32_t*)(base + 0xC0) = 0x00080006;
*(uint32_t*)(base + 0xD8) = 0x00150000;
*(uint32_t*)(base + 0xF0) = 0x00080008;
return FUN_00107730(v0);
}
