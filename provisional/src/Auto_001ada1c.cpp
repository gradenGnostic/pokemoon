// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_00232050(void);
void FUN_001823e0(void*);
extern "C" void Auto_001ada1c(void* arg0) __asm__("Auto_001ada1c");
extern "C" void Auto_001ada1c(void* arg0) {
void* base = FUN_00232050(); if (base != 0) base = *(void**)((uint8_t*)base + 0xc); void* r4 = (uint8_t*)base + 0x50; void* vt = *(void**)r4; ((void(*)(void*))*(void**)((uint8_t*)vt + 8))(r4); double tmp; FUN_001823e0(&tmp); *(double*)((uint8_t*)arg0 + 0x10) = tmp; vt = *(void**)r4; ((void(*)(void*))*(void**)((uint8_t*)vt + 0xc))(r4);
}
