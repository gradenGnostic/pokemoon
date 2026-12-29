// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_0039fbe8(void* arg0, uint32_t arg1);
float FUN_004a57bc(void* arg0, uint32_t arg1, uint32_t arg2);
float FUN_004a58f8(void* arg0, uint32_t arg1, uint32_t arg2);
extern uint32_t DAT_0049f590;
extern uint32_t DAT_0049f594;
extern "C" void Auto_0049f50c(void* arg0, void* arg1) __asm__("Auto_0049f50c");
extern "C" void Auto_0049f50c(void* arg0, void* arg1) {
void* r5 = FUN_0039fbe8(arg1, 0x3c);
uint8_t* obj = *(uint8_t**)arg1;
if (*(uint32_t*)(obj + 0xc0) != 0) {
  void* p = *(void**)(obj + 0xf8);
  *(float*)((uint8_t*)r5 + 0x1c) = FUN_004a57bc(p, 0, 0x1f);
  float v = FUN_004a58f8(*(void**)(obj + 0xf8), 0, 0x1f);
  v = (v < 0.0f) ? -v : v;
  uint32_t bits = *(uint32_t*)&v;
  if ((int32_t)bits <= (int32_t)DAT_0049f590) {
    uint32_t d = DAT_0049f594;
    v = *(float*)&d;
  } else {
    v = FUN_004a58f8(*(void**)(*(uint8_t**)arg1 + 0xf8), 0, 0x1f);
  }
  *(float*)((uint8_t*)r5 + 0x20) = v;
}
}
