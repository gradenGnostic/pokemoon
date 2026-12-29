// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern int32_t FUN_0058842c(void* arg0, void* arg1, void* arg2, void* arg3, uint32_t arg4, uint32_t arg5);
extern int32_t FUN_005887ec(void* arg0, void* arg1, void* arg2, void* arg3);
extern void* FUN_0053e484(void* arg0);
extern void* g_00168374;
extern void* g_00168378;
extern "C" void* Auto_001682b4(void* arg0, void* arg1, void* arg2) __asm__("Auto_001682b4");
extern "C" void* Auto_001682b4(void* arg0, void* arg1, void* arg2) {
uint8_t stack[0x40];
uint32_t v = *(uint32_t*)arg2;
uint32_t tmp = (v == 4) ? *(uint32_t*)((uint8_t*)arg2 + 4) : 0;
*(uint32_t*)(stack + 0x04) = tmp;
*(uint32_t*)(stack + 0x00) = 1;
int32_t r = FUN_0058842c((uint8_t*)arg0 + 0x20, stack + 0x24, stack + 0x30, stack + 0x18, *(uint32_t*)(stack + 0x00), *(uint32_t*)(stack + 0x04));
if (r < 0) return (void*)(uintptr_t)(uint32_t)r;
uint32_t out_lo = 0xFFFFFFFFu;
uint32_t out_hi = 0xFFFFFFFFu;
r = FUN_005887ec((uint8_t*)arg0 + 0x20, stack + 0x14, stack + 0x00, stack + 0x18);
if (r < 0) return (void*)(uintptr_t)(uint32_t)r;
out_lo = *(uint32_t*)(stack + 0x04);
out_hi = *(uint32_t*)(stack + 0x08);
void* obj = FUN_0053e484((uint8_t*)arg0 + 0xF4);
if (obj != 0) {
  *(void**)((uint8_t*)obj + 0x00) = g_00168374;
  *(void**)((uint8_t*)obj + 0x04) = arg0;
  *(uint32_t*)((uint8_t*)obj + 0x08) = out_lo;
  *(uint32_t*)((uint8_t*)obj + 0x0C) = out_hi;
  *(uint32_t*)((uint8_t*)obj + 0x14) = *(uint32_t*)((uint8_t*)arg0 + 4);
}
*(void**)arg1 = obj;
if (obj == 0) return g_00168378;
return (void*)0;
}
