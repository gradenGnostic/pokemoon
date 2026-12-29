// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_00304294(uint8_t* arg0, int32_t arg1) __asm__("Auto_00304294");
extern "C" void Auto_00304294(uint8_t* arg0, int32_t arg1) {
int8_t v = (int8_t)arg1;
uint8_t flag = *(uint8_t*)(arg0 + 0xB8);
*(int8_t*)(arg0 + 0x72) = v;
if (flag == 1u) {
  uint32_t f1c = *(uint32_t*)(arg0 + 0x1C);
  *(uint8_t*)(arg0 + 0x73) = 0u;
  *(uint8_t*)(arg0 + 0x70) = 0u;
  *(uint8_t*)(arg0 + 0x71) = 0u;
  *(uint32_t*)(arg0 + 0x98) = f1c;
  uint32_t f18 = *(uint32_t*)(arg0 + 0x18);
  uint32_t r = ((uint32_t (*)(uint8_t*, uint32_t))(uintptr_t)0x0030252Cu)(arg0, f18);
  *(uint32_t*)(arg0 + 0x94) = r;
  uint32_t r2 = ((uint32_t (*)(uint8_t*, uint32_t))(uintptr_t)0x0030252Cu)(arg0, f18 + (uint32_t)arg1);
  *(uint32_t*)(arg0 + 0xBC) = r2;
  ((void (*)(uint8_t*, uint32_t, uint32_t))(uintptr_t)0x00304328u)(arg0, *(uint32_t*)(arg0 + 0x94), 1u);
  return;
}
*(uint8_t*)(arg0 + 0x73) = 0u;
*(uint8_t*)(arg0 + 0x70) = 0u;
*(uint8_t*)(arg0 + 0x71) = 0u;
uint32_t r0v = ((uint32_t (*)(uint8_t*, uint32_t))(uintptr_t)0x0030252Cu)(arg0, 0u);
uint32_t f1c2 = *(uint32_t*)(arg0 + 0x1C);
*(uint32_t*)(arg0 + 0x94) = r0v;
*(uint32_t*)(arg0 + 0x98) = f1c2;
return;
}
