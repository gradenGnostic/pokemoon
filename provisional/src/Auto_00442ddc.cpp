// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t g_0x442E7C;
extern "C" bool Auto_00442ddc(void* arg0, void* arg1) __asm__("_ZN8Savedata7Fashion20IsChangeDressUpParamERKN7poke_3d5model12DressUpParamES5_");
extern "C" bool Auto_00442ddc(void* arg0, void* arg1) {
uint32_t* table = reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(g_0x442E7C));
for (uint32_t r4 = 0u; r4 < 8u; ++r4) {
  uint32_t r2 = r4 & 0xFFu;
  uint32_t mapped = 14u;
  uint32_t r0 = 0u;
  if (table[0] != 0xFFFFFFFFu) {
    while (true) {
      if (table[r0 * 2u] == r2) { mapped = table[r0 * 2u + 1u] & 0xFFu; break; }
      ++r0;
      if (table[r0 * 2u] == 0xFFFFFFFFu) { mapped = 14u; break; }
    }
  }
  int16_t left = *reinterpret_cast<const int16_t*>(reinterpret_cast<const uint8_t*>(arg1) + 2u * mapped + 10u);
  int16_t right = *reinterpret_cast<const int16_t*>(reinterpret_cast<const uint8_t*>(arg0) + 2u * mapped + 10u);
  if (left != right) return true;
}
return false;
}
