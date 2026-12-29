// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint8_t* f_0x232050(void);
void f_0x2300ac(uint8_t*);
void f_0x240ce4(uint8_t*, uint8_t*);
void f_0x2301e0(uint8_t*);
void f_0x241f70(uint8_t*, uint8_t*);
void f_0x241fcc(uint8_t*, uint8_t*);
uint8_t* f_0x240c90(uint8_t*, uint8_t*);
extern uint32_t g_const_0x00211d58;
extern "C" uint8_t Auto_00211c80(uint8_t* arg0, uint32_t* arg1) __asm__("Auto_00211c80");
extern "C" uint8_t Auto_00211c80(uint8_t* arg0, uint32_t* arg1) {
uint8_t* r4 = *(uint8_t**)arg1; uint8_t* r6 = arg0; uint8_t* r0 = f_0x232050(); if (r0) r0 = *(uint8_t**)(r0 + 0xc); r0 = r0 + 0x50; uint8_t* r5 = r0; uint8_t* vt = *(uint8_t**)r5; ((void(*)(uint8_t*))(*(void**)(vt + 8)))(r5); uint8_t b = r6[0x10]; if (b != 2) { uint32_t c = g_const_0x00211d58; uint8_t stack[0x10]; *(uint32_t*)(stack + 0xc) = c; uint8_t* q = f_0x240c90(stack, stack + 0xc); f_0x240ce4(r4 + 0x228, q); f_0x2301e0(r4); uint8_t* vt5 = *(uint8_t**)r5; return ((uint8_t(*)(uint8_t*))(*(void**)(vt5 + 0xc)))(r5); } uint8_t* w0 = *(uint8_t**)(r4 + 0x1a0); uint8_t* w1 = *(uint8_t**)(r4 + 0x1a4); *(uint8_t**)(w0 + 0x90) = w1; *(uint8_t**)(w1 + 0x74) = w0; uint8_t* p = w0 + 0x70; uint8_t* r2 = *(uint8_t**)p; uint8_t* r1p = *(uint8_t**)(p + 0x20); uint8_t* vt2 = *(uint8_t**)r1p; uint8_t spbuf[0x10]; ((void(*)(uint8_t*, uint8_t*, uint8_t*))(*(void**)(vt2 + 0x5c)))(spbuf, r1p, r2); uint8_t* a1a4 = *(uint8_t**)(r4 + 0x1a4); uint8_t* b2b0 = *(uint8_t**)(r4 + 0x2b0); f_0x241f70(a1a4, b2b0); uint8_t* a1a0 = *(uint8_t**)(r4 + 0x1a0); f_0x241f70(a1a0, b2b0); uint8_t* a1a4_2 = *(uint8_t**)(r4 + 0x1a4); uint8_t* r1v = *(uint8_t**)(a1a4_2 + 0x78); uint8_t* a1a0_2 = *(uint8_t**)(r4 + 0x1a0); f_0x241fcc(a1a0_2, r1v); f_0x2301e0(r4); uint8_t* vt5 = *(uint8_t**)r5; return ((uint8_t(*)(uint8_t*))(*(void**)(vt5 + 0xc)))(r5);
}
