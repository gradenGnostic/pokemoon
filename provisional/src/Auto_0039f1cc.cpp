// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_0039f1cc(uint32_t* arg0) __asm__("Auto_0039f1cc");
extern "C" void Auto_0039f1cc(uint32_t* arg0) {
uint8_t* self = (uint8_t*)arg0;
uint8_t* p = (uint8_t*)*(uint32_t*)(self + 0x114);
*(uint8_t*)(p + 0xdc) = 0u;
void** vt = *(void***)self;
((void(*)(void*, uint32_t))vt[11])(arg0, 1u);
*(uint8_t*)(self + 4) = 0u;
}
