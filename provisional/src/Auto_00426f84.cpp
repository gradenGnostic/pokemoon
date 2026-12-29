// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* fn_003f0bb8(void*);
void* fn_00105500(uint32_t, void*);
void* fn_00421a70(void*, void*);
uint32_t fn_003d18a0(void);
void fn_003e6be8(uint32_t);
void fn_003f0c08(void*, void*);
extern uint32_t g_00427020;
extern "C" void Auto_00426f84(void* arg0, uint32_t* arg1, uint32_t arg2) __asm__("Auto_00426f84");
extern "C" void Auto_00426f84(void* arg0, uint32_t* arg1, uint32_t arg2) {
uint8_t* self = (uint8_t*)arg0;
void* r7 = *(void**)(self + 0x20);
void* t = fn_003f0bb8(r7);
uint8_t* r4 = (uint8_t*)fn_00105500(0x30u, t);
if (r4 != 0) {
  void* t2 = fn_003f0bb8(r7);
  r4 = (uint8_t*)fn_00421a70(r4, t2);
  *(uint32_t*)(r4 + 0x00) = (uint32_t)(uintptr_t)&g_00427020;
  *(uint32_t*)(r4 + 0x20) = 0;
  *(uint32_t*)(r4 + 0x24) = 0;
  *(uint32_t*)(r4 + 0x18) = (uint32_t)((uintptr_t)&g_00427020 + 0x28u);
  *(uint32_t*)(r4 + 0x28) = 0;
  *(uint32_t*)(r4 + 0x2c) = 0;
  if (fn_003d18a0() == 2u) {
    fn_003e6be8(0x20u);
  }
}
fn_003f0c08(r7, (void*)r4);
uint32_t v0 = arg1[0];
uint32_t v1 = arg1[1];
uint8_t* dst = r4 + 0x20;
*(uint32_t*)(dst + 0) = v0;
*(uint32_t*)(dst + 4) = v1;
*(uint32_t*)(dst + 8) = arg2;
return;
}
