// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void FUN_002806b8(void*);
extern "C" void Auto_0027f770(void* arg0, uint32_t* arg1) __asm__("Auto_0027f770");
extern "C" void Auto_0027f770(void* arg0, uint32_t* arg1) {
FUN_002806b8(arg0);
uint8_t* base = (uint8_t*)arg0;
uint8_t* out = (uint8_t*)arg1;
uint32_t v;
v = *(const uint32_t*)(base + 0x50);
*(uint32_t*)(out + 0x00) = (v >> 24) | ((v >> 8) & 0x0000FF00U) | ((v << 8) & 0x00FF0000U) | (v << 24);
v = *(const uint32_t*)(base + 0x54);
*(uint32_t*)(out + 0x04) = (v >> 24) | ((v >> 8) & 0x0000FF00U) | ((v << 8) & 0x00FF0000U) | (v << 24);
v = *(const uint32_t*)(base + 0x58);
*(uint32_t*)(out + 0x08) = (v >> 24) | ((v >> 8) & 0x0000FF00U) | ((v << 8) & 0x00FF0000U) | (v << 24);
v = *(const uint32_t*)(base + 0x5c);
*(uint32_t*)(out + 0x0c) = (v >> 24) | ((v >> 8) & 0x0000FF00U) | ((v << 8) & 0x00FF0000U) | (v << 24);
v = *(const uint32_t*)(base + 0x60);
*(uint32_t*)(out + 0x10) = (v >> 24) | ((v >> 8) & 0x0000FF00U) | ((v << 8) & 0x00FF0000U) | (v << 24);
v = *(const uint32_t*)(base + 0x64);
*(uint32_t*)(out + 0x14) = (v >> 24) | ((v >> 8) & 0x0000FF00U) | ((v << 8) & 0x00FF0000U) | (v << 24);
v = *(const uint32_t*)(base + 0x68);
*(uint32_t*)(out + 0x18) = (v >> 24) | ((v >> 8) & 0x0000FF00U) | ((v << 8) & 0x00FF0000U) | (v << 24);
v = *(const uint32_t*)(base + 0x6c);
*(uint32_t*)(out + 0x1c) = (v >> 24) | ((v >> 8) & 0x0000FF00U) | ((v << 8) & 0x00FF0000U) | (v << 24);
}
