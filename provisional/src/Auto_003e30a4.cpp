// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* f_004B4968(uint32_t, void*);
extern uint32_t f_0016550C(void*, uint32_t, void*, void*, uint32_t);
extern void f_00357CD8(void*);
extern void f_002FEC20(void*, void*, uint32_t);
extern uint32_t g_003E319C;
extern "C" void* Auto_003e30a4(void* arg0, void* arg1, uint32_t arg2, uint32_t arg3, void* arg4, uint32_t arg5) __asm__("Auto_003e30a4");
extern "C" void* Auto_003e30a4(void* arg0, void* arg1, uint32_t arg2, uint32_t arg3, void* arg4, uint32_t arg5) {
uint8_t* self = (uint8_t*)arg0;
*(uint32_t*)(self + 8) = arg2;
*(uint32_t*)(self + 0x14) = arg3;
*(uint32_t*)(self + 0) = g_003E319C;
*(uint32_t*)(self + 4) = (uint32_t)(uintptr_t)arg1;
uint32_t blocks = (uint32_t)((((uint64_t)arg5 + 0xA7u) * 0x51EB851Fu) >> 32);
blocks = blocks >> 7;
uint32_t size = ((blocks + (blocks << 2)) << 5);
void* buf = f_004B4968(size, arg1);
*(uint32_t*)(self + 0x10) = (uint32_t)(uintptr_t)buf;
uint8_t* dst = (uint8_t*)buf + 8;
void* tmp = f_004B4968(0x2400u, arg1);
uint32_t r = f_0016550C(arg4, arg5, (void*)dst, tmp, 0u);
if (tmp != 0) f_00357CD8(tmp);
uint8_t* b = (uint8_t*)(uintptr_t)*(uint32_t*)(self + 0x10);
*(uint32_t*)(b + 0) = arg5;
*(uint32_t*)(b + 4) = r;
uint32_t out;
if (r != 0u) {
  out = r + 8u;
} else {
  f_002FEC20((void*)dst, arg4, arg5);
  out = arg5 + 8u;
}
*(uint32_t*)(self + 0xC) = out;
return arg0;
}
