// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* g_vtable_0043e080;
void fn_0x2fe954(void*, uint32_t);
extern "C" void* Auto_0043e080(void* arg0) __asm__("Auto_0043e080");
extern "C" void* Auto_0043e080(void* arg0) {
void** o = (void**)arg0;
*o = g_vtable_0043e080;
fn_0x2fe954((uint8_t*)o + 8, 0x1c8);
fn_0x2fe954((uint8_t*)o + 8, 0x1c8);
uint8_t* b = (uint8_t*)o;
b[8] = 0;
b[9] = 0;
b[10] = 0x64;
b[11] = 0;
*(uint16_t*)(b + 0xc) = 0xe10;
*(uint16_t*)(b + 0xe) = 0xe10;
*(uint32_t*)(b + 0x10) = 0;
*(uint32_t*)(b + 0x14) = 0;
fn_0x2fe954((uint8_t*)o + 0x18, 0x140);
*(uint32_t*)(b + 0x158) = 0;
*(uint16_t*)(b + 0x15c) = 0;
*(uint16_t*)(b + 0x15e) = 0;
*(uint16_t*)(b + 0x160) = 0;
*(uint16_t*)(b + 0x162) = 0;
*(uint16_t*)(b + 0x164) = 0;
*(uint32_t*)(b + 0x168) = 0;
*(uint32_t*)(b + 0x16c) = 0;
return o;
}
