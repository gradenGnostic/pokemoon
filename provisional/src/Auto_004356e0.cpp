// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_004356e0(uint8_t* arg0, int32_t arg1) __asm__("_ZN8PokeTool9PokeModel25SetStencilReferenceOffsetEh");
extern "C" void Auto_004356e0(uint8_t* arg0, int32_t arg1) {
int32_t count = ((int32_t(*)(uint8_t*))(uintptr_t)0x004A56C0u)(arg0);
if (count <= 0) return;
uint32_t sl = *(uint32_t*)(uintptr_t)0x00435778u;
for (int32_t i = 0; i < count; i++) {
  uint32_t baseArr = *(uint32_t*)((uintptr_t)(*(uint32_t*)((uintptr_t)arg0 + 4u)) + 0xE8u);
  uint32_t elem = baseArr + (uint32_t)i * 0x2B0u;
  uint32_t obj = *(uint32_t*)((uintptr_t)elem + 0x28u);
  uint32_t target = *(uint32_t*)((uintptr_t)obj + 0x2D8u);
  int32_t val = (int32_t)(*(uint8_t*)((uintptr_t)target + 0x20u));
  if (*(uint16_t*)((uintptr_t)arg0 + 0x122Cu) == (uint16_t)sl && *(uint8_t*)((uintptr_t)arg0 + 0x122Eu) == 1u) val = val - arg1;
  else val = val + arg1;
  if (val > 255) val = 255;
  else if (val < 0) val = 0;
  *(uint8_t*)((uintptr_t)target + 0x20u) = (uint8_t)val;
  ((void(*)(uintptr_t))(uintptr_t)(*(uint32_t*)((uintptr_t)(*(uint32_t*)(uintptr_t)target) + 0x34u)))((uintptr_t)target);
}
}
