// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint8_t* f_0048ee3c(uint8_t* arg0, uint32_t arg1);
uint8_t* f_00310cec(uint8_t* arg0, uint32_t arg1);
uint8_t* f_004b499c(uint32_t arg0, uint32_t arg1, uint32_t arg2);
uint8_t* f_004995f4(uint8_t* arg0, uint32_t arg1);
uint32_t f_00499e3c(uint8_t* arg0, uint8_t* arg1, uint32_t arg2, uint32_t* arg3);
uint32_t f_00499f48(uint8_t* arg0, uint8_t* arg1, uint32_t arg2, uint32_t* arg3);
uint32_t f_0049a14c(uint8_t* arg0, uint8_t* arg1, uint32_t arg2, uint32_t* arg3);
void f_001048b4(uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg7, uint32_t arg8, uint32_t arg9, uint32_t arg10, uint32_t arg11, uint32_t arg12, uint32_t arg13, uint32_t arg14, uint32_t arg15, uint32_t arg16, uint32_t arg17, uint32_t arg18);
extern uint32_t g_004513bc[32];
extern uint32_t g_004513c0[8];
extern uint32_t g_004513c4;
extern uint32_t g_004513c8;
extern "C" void Auto_00451068(void* arg0) __asm__("Auto_00451068");
extern "C" void Auto_00451068(void* arg0) {
uint8_t* self = (uint8_t*)arg0;
uint8_t* a0 = *(uint8_t**)(self + 0xA0);
uint8_t* r8v = *(uint8_t**)(a0 + 8);
uint8_t* r4obj = *(uint8_t**)(self + 0x60);
uint8_t* ctx = f_0048ee3c(r4obj, 0u);
uint8_t* tmp = f_00310cec(r4obj, 0u);
uint32_t sp48 = *(uint32_t*)tmp;
uint32_t* d8 = (uint32_t*)f_004b499c(0x100u, *(uint32_t*)(r8v + 8), 1u);
*(uint32_t**)(self + 0xD8) = d8;
uint32_t* dc = (uint32_t*)f_004b499c(0x60u, *(uint32_t*)(r8v + 8), 1u);
*(uint32_t**)(self + 0xDC) = dc;
for (uint32_t i = 0u; i < 8u; ++i) {
  uint32_t id = g_004513c0[i];
  uint8_t* r7 = f_004995f4(ctx, id);
  d8[i * 8u + 0u] = (uint32_t)(uintptr_t)r7;
  d8[i * 8u + 1u] = f_00499e3c(ctx, r7, 0x5Bu, &sp48);
  d8[i * 8u + 2u] = f_00499f48(ctx, r7, 0x5Du, &sp48);
  d8[i * 8u + 3u] = f_0049a14c(ctx, r7, 0x63u, &sp48);
  const uint32_t* tv = &g_004513bc[i * 4u];
  d8[i * 8u + 4u] = tv[0];
  d8[i * 8u + 5u] = tv[1];
  d8[i * 8u + 6u] = tv[2];
  d8[i * 8u + 7u] = tv[3];
  uint32_t base3 = i * 3u;
  dc[base3 + 0u] = f_00499e3c(ctx, r7, 0x5Bu, &sp48);
  dc[base3 + 1u] = f_00499e3c(ctx, r7, 0x67u, &sp48);
  dc[base3 + 2u] = f_00499e3c(ctx, r7, 0x69u, &sp48);
}
uint8_t* a0b = *(uint8_t**)(self + 0xA0);
uint8_t* r6b = *(uint8_t**)(a0b + 8);
uint8_t* ctx2 = f_0048ee3c(*(uint8_t**)(self + 0x60), 0u);
uint32_t e0 = *(uint32_t*)(self + 0xE0);
uint32_t e0v = (e0 != 0u) ? *(uint32_t*)((uint8_t*)(uintptr_t)e0 + 0x10) : 1u;
uint32_t arg4 = *(uint32_t*)(r6b + 8);
f_001048b4(e0v, 0u, (uint32_t)(uintptr_t)(self + 0xC8), 0xFFFFFFFFu, arg4, (uint32_t)(uintptr_t)ctx2, (uint32_t)(uintptr_t)d8, 8u, e0v, 6u, 0u, g_004513c4, g_004513c8, g_004513bc[4], g_004513bc[5], 0xFFFFFFFFu, 0u, (uint32_t)(uintptr_t)(self + 0xC8), 0u);
}
