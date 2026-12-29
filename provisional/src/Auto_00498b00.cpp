// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void FUN_00478f90(void*, void*, void*, void*);
extern "C" void Auto_00498b00(void* arg0, uint32_t* arg1) __asm__("Auto_00498b00");
extern "C" void Auto_00498b00(void* arg0, uint32_t* arg1) {
void* obj = *(void**)((uint8_t*)arg0 + 4);
uint8_t buf[16];
FUN_00478f90(obj, buf, buf + 4, buf + 8);
int16_t a = *(int16_t*)buf;
int16_t b = *(int16_t*)(buf + 4);
int16_t c = *(int16_t*)(buf + 8);
uint32_t* out = (uint32_t*)arg1;
union { float f; uint32_t u; } conv;
conv.f = (float)a; out[0] = conv.u;
conv.f = (float)b; out[1] = conv.u;
conv.f = (float)c; out[2] = conv.u;
}
