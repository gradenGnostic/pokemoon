// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint8_t* g_0034A580;
void f_00523EF4(uint8_t*, uint8_t*, uint8_t*);
void f_005220F4(uint8_t*, uint32_t, uint32_t, uint32_t);
void* f_005230E8(uint8_t*);
void f_0016DDB4(void*, void*);
extern "C" void Auto_0034a4f8(uint32_t arg0, uint32_t arg1, uint32_t arg2) __asm__("Auto_0034a4f8");
extern "C" void Auto_0034a4f8(uint32_t arg0, uint32_t arg1, uint32_t arg2) {
uint8_t* base = g_0034A580; uint8_t* dst = base + 0x2AC; uint32_t idx = *(uint32_t*)(base + 0xE0); uint8_t* elem = base + idx * 76u + 0x48; f_00523EF4(base, elem, dst); f_005220F4(elem + 8, arg0, arg1, arg2); void* r = f_005230E8(elem + 8); uint32_t tmp[5]; f_0016DDB4((void*)tmp, r); *(uint32_t*)(dst + 0x10) = tmp[4]; *(uint32_t*)(dst + 0) = tmp[0]; *(uint32_t*)(dst + 4) = tmp[1]; *(uint32_t*)(dst + 8) = tmp[2]; *(uint32_t*)(dst + 12) = tmp[3];
}
