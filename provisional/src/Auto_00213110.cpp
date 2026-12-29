// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* f_00232050(void);
void* f_001e12d4(void* arg0, void* arg1);
void f_00480784(void* arg0, void* arg1);
void f_001d964c(void* arg0, void* arg1, void* arg2);
void f_004804c4(void* arg0, void* arg1);
void f_002370ac(void* arg0, void* arg1);
void f_00236f84(void* arg0);
void f_00230558(void* arg0);
void f_00236d68(void* arg0);
void* f_00240c90(void* arg0, void* arg1);
void f_0021306c(void* arg0, void* arg1);
extern uint8_t* g_002131e4;
extern uint32_t g_002131e8;
extern uint32_t g_002131ec;
extern "C" void Auto_00213110(void* arg0) __asm__("Auto_00213110");
extern "C" void Auto_00213110(void* arg0) {
uint8_t* self = (uint8_t*)arg0; void* t = f_00232050(); void* r = f_001e12d4(*(void**)((uint8_t*)t + 0x10), *(void**)(self + 0x68)); if (r != 0) { void* sp0 = 0; uint8_t tmp8[24]; uint8_t tmp20[24]; uint8_t tmp28[24]; uint8_t sp4[4]; f_00480784(self + 0x70, &sp0); f_001d964c(tmp8, *(void**)(self + 0x6c), sp0); f_004804c4(tmp20, tmp8); f_002370ac(*(void**)(self + 0x78), tmp20); f_00236f84(tmp20); f_00230558(tmp8); f_00236d68(sp0); *(void**)(g_002131e4 + 0x18) = *(void**)(self + 0x6c); *(uint32_t*)sp4 = g_002131e8; void* p = f_00240c90(tmp28, sp4); f_0021306c(self, p); return; } { uint8_t tmp34[24]; uint8_t sp40[4]; *(uint32_t*)sp40 = g_002131ec; void* p2 = f_00240c90(tmp34, sp40); f_0021306c(self, p2); return; }
}
