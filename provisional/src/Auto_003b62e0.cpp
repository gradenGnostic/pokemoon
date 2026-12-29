// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_003b62e0(void* arg0, const uint16_t* arg1) __asm__("Auto_003b62e0");
extern "C" void Auto_003b62e0(void* arg0, const uint16_t* arg1) {
uint8_t* base = (uint8_t*)arg0;
uint32_t v = *(uint32_t*)(base + 0x0c);
uint32_t a = (uint32_t)arg1[0];
uint32_t b = (uint32_t)arg1[1];
v = (v & ~((uint32_t)0x7fe)) | ((a << 1) & ~((uint32_t)0x1f800));
*(uint32_t*)(base + 0x0c) = v;
v = (v & ~((uint32_t)0x3f800)) | ((b << 11) & (uint32_t)0x3f800);
*(uint32_t*)(base + 0x0c) = v;
}
