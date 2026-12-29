// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t D_004AE694;
extern "C" void Auto_004ae664(uint8_t* arg0) __asm__("Auto_004ae664");
extern "C" void Auto_004ae664(uint8_t* arg0) {
uint8_t* obj = *(uint8_t**)(arg0 + 8);
if (obj == 0) return;
uint32_t lit = D_004AE694;
void (**vt)(void*, void*, uint32_t) = *(void (***)(void*, void*, uint32_t))obj;
vt[3](obj, &lit, 0);
}
