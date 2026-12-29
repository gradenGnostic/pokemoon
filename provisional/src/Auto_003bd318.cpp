// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t g_lit_003BD3EC;
extern uint32_t g_lit_003BD3F0;
extern void sub_00175DF8(void* arg0);
extern void sub_003B07D8(void* arg0);
extern "C" uint32_t* Auto_003bd318(uint32_t* arg0, uint32_t arg1, uint32_t arg2, uint8_t arg3, uint32_t arg4, uint32_t arg5) __asm__("Auto_003bd318");
extern "C" uint32_t* Auto_003bd318(uint32_t* arg0, uint32_t arg1, uint32_t arg2, uint8_t arg3, uint32_t arg4, uint32_t arg5) {
uint8_t* base = (uint8_t*)arg0;
*(uint32_t*)(base + 0x00) = g_lit_003BD3EC;
*(uint8_t*)(base + 0x04) = 3;
*(uint32_t*)(base + 0x08) = 0x50;
*(uint8_t*)(base + 0x0C) = 1;
*(uint8_t*)(base + 0x0D) = 3;
*(uint32_t*)(base + 0x10) = 0xA0;
*(uint32_t*)(base + 0x14) = 0x78;
*(uint8_t*)(base + 0x18) = 1;
*(uint32_t*)(base + 0x20) = 0;
*(uint32_t*)(base + 0x24) = 0;
*(uint32_t*)(base + 0x28) = 0;
*(uint32_t*)(base + 0x2C) = 0;
*(uint32_t*)(base + 0x30) = 0;
*(uint8_t*)(base + 0x78) = 0;
uint32_t tmp[2];
sub_00175DF8((void*)tmp);
*(uint32_t*)(base + 0x20) = tmp[0];
*(uint32_t*)(base + 0x24) = tmp[1];
sub_003B07D8((void*)(base + 0x38));
*(uint32_t*)(base + 0x00) = g_lit_003BD3F0;
*(uint8_t*)(base + 0x79) = 1;
*(uint8_t*)(base + 0x7A) = 1;
*(uint32_t*)(base + 0x7C) = arg1;
*(uint32_t*)(base + 0x80) = arg2;
*(uint8_t*)(base + 0x84) = arg3;
*(uint32_t*)(base + 0x88) = arg4;
*(uint32_t*)(base + 0x8C) = arg5;
*(uint32_t*)(base + 0x90) = 0;
*(uint32_t*)(base + 0x94) = 0;
*(uint32_t*)(base + 0x98) = 0;
return arg0;
}
