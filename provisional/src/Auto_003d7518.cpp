// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* PTR_003d75f8;
extern void* PTR_003d75fc;
void f_001074bc(uint32_t, uint32_t, uint32_t);
void* f_003d2c94(void*);
void* f_0045b56c(void*);
void f_00108a70(void*, uint32_t);
void f_002fe954(void*, uint32_t);
extern "C" void* Auto_003d7518(void* arg0) __asm__("Auto_003d7518");
extern "C" void* Auto_003d7518(void* arg0) {
uint8_t* self = (uint8_t*)arg0;
if (PTR_003d75f8 != 0) {
    f_001074bc(0, 0, 0);
}
PTR_003d75f8 = self;
uint8_t* base = (uint8_t*)PTR_003d75fc;
*(uint8_t**)(self + 4) = base + 0x48;
*(uint8_t**)self = base;
*(uint8_t**)(self + 8) = base + 0x64;
*(uint32_t*)(self + 0x0C) = 0;
*(uint32_t*)(self + 0x10) = 0;
*(uint8_t*)(self + 0x14) = 0;
*(uint32_t*)(self + 0x18) = 0;
*(uint32_t*)(self + 0x1C) = 0;
*(uint32_t*)(self + 0x20) = 0;
*(uint8_t*)(self + 0x24) = 0;
*(uint8_t*)(self + 0x25) = 0;
*(uint8_t*)(self + 0x26) = 0xFF;
*(uint32_t*)(self + 0x28) = 0;
*(uint16_t*)(self + 0x2C) = 0;
*(uint32_t*)(self + 0x50) = 0;
*(uint8_t*)(self + 0x54) = 0;
*(uint32_t*)(self + 0x58) = 0;
uint8_t* s1 = (uint8_t*)f_003d2c94(self + 0x60);
uint8_t* p0 = s1 - 0x60;
*(uint32_t*)(p0 + 0x80) = 0;
*(uint32_t*)(p0 + 0x84) = 0;
uint8_t* p1 = p0 + 0x88;
*(uint32_t*)p1 = 0;
uint8_t* s2 = (uint8_t*)f_0045b56c(p1 + 8);
*(uint32_t*)(s2 + 0xF8) = 0;
*(uint8_t*)(s2 + 0xFC) = 0;
uint8_t* self2 = s2 - 0x90;
*(uint8_t*)(s2 + 0xFD) = 0;
f_00108a70(s2 - 0x62, 0x20);
*(uint8_t**)(self2 + 0x78) = self2 + 8;
f_002fe954(self2 + 0xC0, 0xC8);
return (void*)self2;
}
