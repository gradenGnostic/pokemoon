// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void* Auto_00244e90(void* arg0) __asm__("Auto_00244e90");
extern "C" void* Auto_00244e90(void* arg0) {
uint8_t* r4 = (uint8_t*)((void* (*)(void*))(uintptr_t)0x0017A514U)(arg0);
uint32_t lit_fd0 = *(uint32_t*)(uintptr_t)0x00244FD0U;
*(uint32_t*)(r4 + 0x000) = lit_fd0;
*(uint32_t*)(r4 + 0x118) = 0U;
*(uint32_t*)(r4 + 0x11C) = 0U;
*(uint32_t*)(r4 + 0x120) = 0U;
*(uint32_t*)(r4 + 0x12C) = 0xC8U;
uint32_t lit_fd4 = *(uint32_t*)(uintptr_t)0x00244FD4U;
*(uint32_t*)(r4 + 0x128) = 0U;
uint32_t sp0 = lit_fd4;
uint8_t* r0c = (uint8_t*)((void* (*)(void*, void*))(uintptr_t)0x00240C90U)((void*)(r4 + 0x130), (void*)&sp0);
*(uint32_t*)(r0c + 0x0C) = 0U;
*(uint8_t*)(r0c + 0x10) = (uint8_t)0;
*(uint8_t*)(r0c + 0x11) = (uint8_t)0;
uint32_t lit_fd8 = *(uint32_t*)(uintptr_t)0x00244FD8U;
r4 = r0c - 0x130;
*(uint8_t*)(r0c + 0x12) = (uint8_t)0;
uint8_t* r0d = r0c + 0x14;
*(uint32_t*)(r0d + 0) = lit_fd8;
*(uint32_t*)(r0d + 4) = 0U;
uint8_t* r0e = (uint8_t*)((void* (*)(void*))(uintptr_t)0x0019AF38U)((void*)r0d);
*(uint8_t*)(r0e + 0xF9) = (uint8_t)0;
uint32_t lit_fdc = *(uint32_t*)(uintptr_t)0x00244FDCU;
void* sp4 = (void*)r4;
((void (*)(void*, uint32_t, void*))(uintptr_t)0x001AFEE0U)((void*)r4, lit_fdc, (void*)&sp4);
uint8_t* r5 = (uint8_t*)0;
uint8_t* alloc = (uint8_t*)((void* (*)(uint32_t))(uintptr_t)0x0017A570U)(0x1CU);
if (alloc != (uint8_t*)0) {
  uint8_t* a = (uint8_t*)((void* (*)(void*))(uintptr_t)0x00232878U)((void*)alloc);
  *(uint32_t*)(a + 0) = *(uint32_t*)(uintptr_t)0x00244FE0U;
  *(uint8_t*)(a + 5) = (uint8_t)0;
  uint8_t* a2 = (uint8_t*)((void* (*)(void*))(uintptr_t)0x00236F28U)((void*)(a + 8));
  r5 = a2 - 8;
  *(uint32_t*)(r5 + 0) = *(uint32_t*)(uintptr_t)0x00244FE4U;
  ((void (*)(void*, uint32_t))(uintptr_t)0x0023704CU)((void*)(r5 + 8), *(uint32_t*)(uintptr_t)0x00244FE8U);
  *(uint32_t*)(r5 + 0x18) = *(uint32_t*)(uintptr_t)0x00244FECU;
  *(uint32_t*)(r5 + 0x10) = 3U;
  *(uint8_t*)(r5 + 0x14) = (uint8_t)0;
}
uint8_t* slot = r4 + 0x148;
uint8_t* old = *(uint8_t**)slot;
if (old != (uint8_t*)0) {
  uintptr_t vptr = *(uintptr_t*)old;
  void (*fn)(void*) = *(void (**)(void*))((uint8_t*)vptr + 4);
  fn((void*)old);
}
*(uint8_t**)slot = r5;
uint8_t* a8 = (uint8_t*)((void* (*)(uint32_t))(uintptr_t)0x0017A570U)(8U);
if (a8 != (uint8_t*)0) {
  *(uint32_t*)(a8 + 0) = *(uint32_t*)(uintptr_t)0x00244FF0U;
  *(void**)(a8 + 4) = (void*)r4;
}
*(void**)(r4 + 0x124) = (void*)a8;
return (void*)r4;
}
