// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_00348dc4(void* arg0, uint32_t arg1, uint32_t arg2) __asm__("Auto_00348dc4");
extern "C" void Auto_00348dc4(void* arg0, uint32_t arg1, uint32_t arg2) {
uint8_t* self = (uint8_t*)arg0;
uint8_t* vt = (uint8_t*)*(void**)self;
((void (*)(void*, uint32_t, uint32_t, uint32_t))*(void**)(vt + 0x28))(arg0, arg1, arg2, arg1);
*(uint32_t*)(self + 0x54) = 0;
}
