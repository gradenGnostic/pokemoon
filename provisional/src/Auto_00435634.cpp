// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint16_t *g_00435678;
extern "C" void Auto_00435634(uint8_t* arg0, uint32_t arg1) __asm__("_ZN8PokeTool9PokeModel24SetFaceAnimeSmoothEnableEb");
extern "C" void Auto_00435634(uint8_t* arg0, uint32_t arg1) {
*(uint8_t *)(arg0 + 0x12B6) = (uint8_t)arg1;
{
  uint16_t id = *(uint16_t *)(arg0 + 0x122C);
  uint32_t i;
  for (i = 0; i < 10; i++) {
    if (id == g_00435678[i]) {
      *(uint8_t *)(arg0 + 0x12B6) = 0;
      return;
    }
  }
}
}
