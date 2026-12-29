// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_004170e4(void* arg0, void* arg1);
extern "C" void Auto_003eb4cc(uint8_t* arg0, void* arg1) __asm__("Auto_003eb4cc");
extern "C" void Auto_003eb4cc(uint8_t* arg0, void* arg1) {
if (*(arg0 + 0x10) == 0) return;
{
  uint8_t* obj = *(uint8_t**)(*(uint8_t**)(arg0 + 0x18));
  if (*(arg0 + 0x11) != 0) {
    float s0 = *(float*)(arg0 + 0x14);
    ((void (*)(void*, uint32_t, uint32_t, float))(*(void**)(*(uint8_t**)obj + 0x44)))(obj, 0, 2, s0);
    obj = *(uint8_t**)(*(uint8_t**)(arg0 + 0x18));
    FUN_004170e4(obj, arg1);
    obj = *(uint8_t**)(*(uint8_t**)(arg0 + 0x18));
    ((void (*)(void*, uint32_t))(*(void**)(*(uint8_t**)obj + 0x1c)))(obj, 2);
    *(arg0 + 0x11) = 0;
  } else {
    FUN_004170e4(obj, arg1);
    obj = *(uint8_t**)(*(uint8_t**)(arg0 + 0x18));
    ((void (*)(void*, uint32_t))(*(void**)(*(uint8_t**)obj + 0x1c)))(obj, 2);
  }
}
}
