// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_001a26e0(uint32_t* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_001a26e0");
extern "C" void Auto_001a26e0(uint32_t* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) {
uint8_t* self = (uint8_t*)arg0;
uint8_t spbuf[0x28];
*(uint8_t*)(self + 0x85) = 0;
void* r0;
if (*(uint8_t*)0x001A27DC) { r0 = ((void*(*)(uint32_t*))0x00543010)(*(uint32_t**)0x001A27E0); } else { r0 = 0; }
void* r2 = r0;
void* tmp = ((void*(*)(uint32_t*,int32_t,void*))0x00190A78)(*(uint32_t**)0x001A27E4, 4, r2);
void* r4 = ((void*(*)(void*))0x001A63BC)(*(void**)((uint8_t*)tmp + 0x24));
void* r0b;
if (*(uint8_t*)0x001A27DC) { r0b = ((void*(*)(uint32_t*))0x00543010)(*(uint32_t**)0x001A27E0); } else { r0b = 0; }
void* r2b = r0b;
void* tmp2 = ((void*(*)(uint32_t*,int32_t,void*))0x00190A78)(*(uint32_t**)0x001A27E4, 4, r2b);
void* p = *(void**)((uint8_t*)tmp2 + 0x24);
*(uint32_t*)spbuf = 1;
((void(*)(void*,void*,uint32_t,void*,uint32_t))0x001A9018)((uint8_t*)spbuf + 0xc, p, *(uint32_t*)(self + 0x80), r4, 1);
uint8_t* a = (uint8_t*)spbuf + 0xc;
uint8_t* b = (uint8_t*)spbuf + 0x8;
*b = 0;
int cond = ((int(*)(void*,void*))0x00483F30)(a, b);
uint32_t gv = *(const uint32_t*)0x001A27E8;
uint32_t base = *(const uint32_t*)0x001A27EC;
uint32_t r3w = cond ? base + 0x198 : base + 0x1b8;
uint32_t v2 = *(const uint32_t*)r3w;
uint32_t v3 = *(const uint32_t*)(r3w + 4);
void** s18 = (void**)((uint8_t*)spbuf + 0x18);
s18[0] = (void*)(uintptr_t)gv;
s18[1] = (void*)(uintptr_t)v2;
s18[2] = (void*)(uintptr_t)v3;
s18[3] = (void*)0x001A27F0;
((void(*)(uint32_t*,void*))0x001B9E24)(arg0, (void*)((uint8_t*)spbuf + 0x18));
if (r4) {
void** vtbl = *(void***)r4;
((void(*)(void*))vtbl[1])(r4);
}
}
