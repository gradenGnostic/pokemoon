// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void fn_0x29a044(void*);
void fn_0x35e0d8(void*, uint32_t, uint32_t, float);
void fn_0x35be88(uint32_t, uint32_t, uint32_t, uint32_t);
extern float g_0030596c;
extern "C" void Auto_003058d4(void* arg0) __asm__("_ZN3app4util10EffectUtil34UpdateForMode1Res1EmitterSet1GroupEv");
extern "C" void Auto_003058d4(void* arg0) {
void* self = arg0;
uint8_t mode = *(uint8_t*)((uint8_t*)self + 0xc);
if (mode != 1) {
  fn_0x35be88(0, 0, 0, 0);
  return;
}
void* p18 = *(void**)((uint8_t*)self + 0x18);
if (p18 == 0) return;
fn_0x29a044(p18);
uint32_t count = *(uint32_t*)((uint8_t*)self + 0x8);
uint32_t r4 = 0;
float s16 = 0.0f;
if (count > 0) s16 = g_0030596c;
if (count == 0) return;
while (r4 < count) {
  void* arr = *(void**)((uint8_t*)self + 0x1c);
  void* emitter = *(void**)((uint8_t*)arr + r4 * 4);
  if (emitter != 0) {
    fn_0x35e0d8(p18, (uint8_t)r4, 1, s16);
  }
  count = *(uint32_t*)((uint8_t*)self + 0x8);
  ++r4;
  if (!(count > r4)) break;
}
}
