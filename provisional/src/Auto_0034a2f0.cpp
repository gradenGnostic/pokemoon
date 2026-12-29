// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint8_t* g_0034A380;
void f_00523EF4(void*, uint8_t*, uint8_t*);
void f_00521E94(uint8_t*, uint8_t*, uint32_t);
void* f_005230E8(uint8_t*);
void f_0016DDB4(void*, void*);
extern "C" void Auto_0034a2f0(void* arg0, void* arg1) __asm__("Auto_0034a2f0");
extern "C" void Auto_0034a2f0(void* arg0, void* arg1) {
uint8_t* base = g_0034A380; uint8_t* dst = base + 0x2AC; uint32_t idx = *(uint32_t*)(base + 0xE0); uint8_t* elem = base + idx * 76u + 0x48; f_00523EF4(arg0, elem, dst); uint32_t size = *(uint32_t*)((uint8_t*)arg1 + 0x10); uint8_t* data = *(uint8_t**)((uint8_t*)arg1 + 8); if (size == 0u) { uint32_t lo = *(uint32_t*)((uint8_t*)arg1 + 8); uint32_t hi = *(uint32_t*)((uint8_t*)arg1 + 12); size = hi - lo; data = *(uint8_t**)((uint8_t*)arg1 + 8); } f_00521E94(elem, data, size); void* r = f_005230E8(elem + 8); uint32_t tmp[5]; f_0016DDB4((void*)tmp, r); *(uint32_t*)(dst + 0x10) = tmp[4]; *(uint32_t*)(dst + 0) = tmp[0]; *(uint32_t*)(dst + 4) = tmp[1]; *(uint32_t*)(dst + 8) = tmp[2]; *(uint32_t*)(dst + 12) = tmp[3];
}
