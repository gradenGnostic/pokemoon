// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t g_0034A84C_count;
void* f_0034F104(void*);
void f_00347F10(void*, uint32_t, uint32_t, uint32_t, uint8_t, float);
extern "C" void Auto_0034a7d8(uint32_t arg0, uint32_t arg1, uint32_t arg2, uint8_t arg3, float arg4) __asm__("Auto_0034a7d8");
extern "C" void Auto_0034a7d8(uint32_t arg0, uint32_t arg1, uint32_t arg2, uint8_t arg3, float arg4) {
g_0034A84C_count = g_0034A84C_count + 1u; void* obj = f_0034F104((void*)&g_0034A84C_count); if (obj != 0) { uint8_t* vt = *(uint8_t**)obj; void* (*fn)(void*, uint32_t) = *(void* (**)(void*, uint32_t))(vt + 8); void* r = fn(obj, 0x20u); if (r != 0) { f_00347F10(r, arg0, arg1, arg2, arg3, arg4); } }
}
