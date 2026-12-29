// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void f_0x2300ac(uint8_t*);
uint8_t* f_0x232050(void);
uint8_t* f_0x1e12d4(uint8_t*, uint32_t);
uint8_t* f_0x240c90(uint8_t*, uint8_t*);
uint8_t f_0x17c1c0(uint8_t*, uint32_t, uint8_t*, uint32_t);
extern uint32_t g_const_0x00211050;
extern "C" uint8_t Auto_00210fe4(uint8_t* arg0) __asm__("Auto_00210fe4");
extern "C" uint8_t Auto_00210fe4(uint8_t* arg0) {
uint8_t* o6c = *(uint8_t**)(arg0 + 0x6c); uint8_t* vt = *(uint8_t**)o6c; ((void(*)(uint8_t*))(*(void**)(vt + 8)))(o6c); f_0x2300ac(arg0); uint8_t* r = f_0x232050(); uint8_t* p = *(uint8_t**)(r + 0x10); uint8_t* res = f_0x1e12d4(p, *(uint32_t*)(arg0 + 0x68)); if (res) { uint32_t stack[4]; stack[3] = g_const_0x00211050; uint8_t* q = f_0x240c90((uint8_t*)stack, (uint8_t*)(stack + 3)); return f_0x17c1c0(res, 3, q, 0); } return 0;
}
