// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern float g_literal_004A6B4C;
extern "C" float Auto_004a6b38(const uint8_t* arg0) __asm__("Auto_004a6b38");
extern "C" float Auto_004a6b38(const uint8_t* arg0) {
uint32_t ptr = *(const uint32_t *)(arg0 + 4);
if (ptr == 0u) {
  return g_literal_004A6B4C;
}
return *(const float *)((const uint8_t *)ptr + 8u);
}
