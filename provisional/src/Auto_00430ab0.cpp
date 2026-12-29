// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" int32_t Auto_00430ab0(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) __asm__("_ZN8PokeTool31KawaigariParamOptionCoreManager18GetAdjustLookAngleEiii");
extern "C" int32_t Auto_00430ab0(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) {
const uint8_t* self = static_cast<const uint8_t*>(arg0);
int8_t enabled = *reinterpret_cast<const int8_t*>(self + 0x0c);
if (enabled == 0) {
  return 0;
}
uint32_t count = *reinterpret_cast<const uint32_t*>(self + 8);
if (count == 0) {
  return 0;
}
const uint8_t* base = reinterpret_cast<const uint8_t*>(*reinterpret_cast<const uint32_t*>(self + 4));
int32_t result = 0;
uint32_t found = 0;
for (uint32_t i = 0; i < count; ++i) {
  uint32_t off = *reinterpret_cast<const uint32_t*>(base + ((i + 1u) * 4u));
  const uint8_t* entry = base + off;
  uint16_t v0 = *reinterpret_cast<const uint16_t*>(entry);
  if ((uint32_t)v0 == arg1) {
    uint8_t v2 = *(entry + 2);
    uint8_t v3 = *(entry + 3);
    if ((v2 == (uint8_t)arg2) && ((v3 == (uint8_t)arg3) || (v3 == 0u))) {
      result = (int32_t)*reinterpret_cast<const int16_t*>(entry + 4);
      found = 1u;
    } else if (found == 0u) {
      result = (int32_t)*reinterpret_cast<const int16_t*>(entry + 4);
      found = 1u;
    }
  }
  if ((int32_t)(uint32_t)v0 > (int32_t)arg1) {
    break;
  }
}
return result;
}
