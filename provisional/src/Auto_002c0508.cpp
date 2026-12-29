// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_002b3230(void*);
extern "C" uint32_t Auto_002c0508(void* arg0, void* arg1) __asm__("Auto_002c0508");
extern "C" uint32_t Auto_002c0508(void* arg0, void* arg1) {
uint8_t* self = (uint8_t*)arg0;
uint8_t* src = (uint8_t*)arg1;
if (self[0x50] == 0 || *(uint32_t*)(src + 0x10) == 0) return 0;
*(void**)(self + 0x60) = *(void**)(src + 0x10);
self[0x7C] = src[0];
*(uint32_t*)(self + 0x80) = *(uint32_t*)(src + 4);
self[0x0C] = 1;
self[0x57] = 0;
uint16_t* g = *(uint16_t**)(uintptr_t)0x002C05D8;
uint16_t old = *g;
*g = (uint16_t)(old + 1);
*(uint16_t*)(self + 0x21F8) = old;
uint8_t* p = (uint8_t*)*(void**)(self + 0x60);
*(uint32_t*)(p + 0x30) = *(uint32_t*)(src + 8);
*(uint32_t*)(p + 0x34) = *(uint32_t*)(src + 0x0C);
*(void**)(p + 0x10) = self;
*(void**)(p + 0x18) = self + 0x88;
p[0x1C] = self[0xF0];
p[0x26] = self[0xF1];
*(uint32_t*)(p + 0x28) = *(uint32_t*)(self + 0xF4);
*(uint32_t*)(p + 0x2C) = *(uint32_t*)(self + 0xF8);
*(uint16_t*)(p + 0x24) = *(uint16_t*)(self + 0x21F8);
FUN_002b3230(p);
return 1;
}
