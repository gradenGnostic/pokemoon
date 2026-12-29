// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void sub_0032FF28(uint8_t *arg0, uint32_t arg1, float arg2);
extern "C" void Auto_0043567c(uint8_t* arg0, float arg1) __asm__("_ZN8PokeTool9PokeModel24SetMegaGangarEffectStateEf");
extern "C" void Auto_0043567c(uint8_t* arg0, float arg1) {
uint8_t *r5 = (uint8_t *)(*(uint32_t *)(arg0 + 4));
uint32_t count = *(uint32_t *)(r5 + 0xC0);
uint32_t i;
for (i = 0; i < count; i++) {
  uint8_t *elem = (uint8_t *)(*(uint32_t *)(r5 + 0xE8)) + i * 0x2B0;
  uint8_t *obj = (uint8_t *)(*(uint32_t *)(elem + 0x28));
  if (*(uint16_t *)(obj + 0x2A8) == 8) {
    sub_0032FF28(obj, 1, arg1);
  }
}
}
