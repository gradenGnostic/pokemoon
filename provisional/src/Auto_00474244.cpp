// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void sub_0x4723c4(void*);
void sub_0x473984(void*);
void* sub_0x469358(void*);
void sub_0x357cd8(void*);
void sub_0x30181c(void*);
void sub_0x100f1c(void*, void*, uint32_t, uint32_t);
void sub_0x1074bc(uint32_t, uint32_t, uint32_t);
extern "C" void* Auto_00474244(void* arg0) __asm__("Auto_00474244");
extern "C" void* Auto_00474244(void* arg0) {
uint8_t* self = (uint8_t*)arg0;
*(uint32_t*)self = 0u;
sub_0x4723c4(self);
sub_0x473984(self);
uint8_t* p = self + 0x740;
p = (uint8_t*)sub_0x469358(p);
p = p - 0x248;
p = (uint8_t*)sub_0x469358(p);
p = p - 0x248;
p = (uint8_t*)sub_0x469358(p);
uint8_t* r4 = p - 0x1c;
uint32_t v = *(uint32_t*)(p - 0x18);
if (v != 0u) sub_0x357cd8((void*)(uintptr_t)v);
*(uint32_t*)(r4 + 4) = 0u;
uint32_t w = *(uint32_t*)r4;
if (w != 0u) sub_0x30181c((void*)(uintptr_t)w);
*(uint32_t*)r4 = 0u;
*(uint32_t*)(r4 + 8) = 0u;
*(uint32_t*)(r4 + 12) = 0u;
*(uint32_t*)(r4 + 16) = 0u;
r4 -= 0x294;
sub_0x100f1c(r4 + 0x250, (void*)0, 0x14u, 2u);
uint8_t* q = (uint8_t*)sub_0x469358(r4 + 8);
uint8_t* r4b = q - 8;
static void* g = nullptr;
if (g == nullptr) sub_0x1074bc(0u, 0u, 0u);
g = nullptr;
return (void*)r4b;
}
