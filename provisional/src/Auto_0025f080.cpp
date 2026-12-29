// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void sub_001076a8(void*);
void sub_00107730(void*);
extern "C" void Auto_0025f080(int32_t arg0) __asm__("Auto_0025f080");
extern "C" void Auto_0025f080(int32_t arg0) {
uint8_t* base = (uint8_t*)(uintptr_t)arg0;
void* lock = base + 0x70;
sub_001076a8(lock);
uint32_t* p = *(uint32_t**)(base + 0x30);
while (p != 0) {
uint32_t* next = *(uint32_t**)((uint8_t*)p + 0x14);
*(uint8_t*)((uint8_t*)p + 0x11) = 3;
p = next;
}
*(uint32_t*)(base + 0x30) = 0;
*(uint16_t*)(base + 0x34) = 0;
*(uint16_t*)(base + 0x36) = 0;
sub_00107730(lock);
uint16_t r1 = *(uint16_t*)(base + 0x6c);
uint16_t r0 = *(uint16_t*)(base + 0x04);
r1 |= 0x8000;
r0 = (uint16_t)(r0 + 1);
*(uint16_t*)(base + 0x6c) = r1;
*(uint16_t*)(base + 0x04) = r0;
}
