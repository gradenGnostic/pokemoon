// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern const uint8_t g_tab_2ff304[];
extern const uint8_t g_tab_2ff308[];
extern const uint8_t g_tab_2ff30c[];
extern const uint8_t g_tab_2ff310[];
void FUN_002fe350(uint8_t* arg0);
void FUN_002fe37c(uint8_t* arg0);
extern "C" void Auto_002ff28c(uint8_t* arg0, uint32_t arg1, int32_t arg2, uint32_t arg3) __asm__("Auto_002ff28c");
extern "C" void Auto_002ff28c(uint8_t* arg0, uint32_t arg1, int32_t arg2, uint32_t arg3) {
uint32_t v = *(uint32_t*)arg0;
const uint8_t* s;
if (arg2 >= 7) {
  s = (v & 0x800u) ? g_tab_2ff304 : g_tab_2ff308;
} else {
  s = (v & 0x800u) ? g_tab_2ff30c : g_tab_2ff310;
}
*(uint32_t*)arg0 = v & ~0x10u;
uint32_t c = *(uint32_t*)(arg0 + 0x18) - 3u;
*(uint32_t*)(arg0 + 0x18) = c;
if (arg3 != 0) {
  c = c - 1u;
  *(uint32_t*)(arg0 + 0x18) = c;
}
FUN_002fe350(arg0);
if (arg3 != 0) {
  (*(void (**)(uint32_t, uint32_t))(void*)(arg0 + 4))(arg3, *(uint32_t*)(arg0 + 8));
  *(uint32_t*)(arg0 + 0x20) = *(uint32_t*)(arg0 + 0x20) + 1u;
  *(uint32_t*)(arg0 + 0x20) = *(uint32_t*)(arg0 + 0x20) + 3u;
} else {
  *(uint32_t*)(arg0 + 0x20) = *(uint32_t*)(arg0 + 0x20) + 1u;
  *(uint32_t*)(arg0 + 0x20) = *(uint32_t*)(arg0 + 0x20) + 3u;
}
for (int32_t i = 3; i >= 0; i--) {
  (*(void (**)(uint32_t, uint32_t))(void*)(arg0 + 4))((uint32_t)*s, *(uint32_t*)(arg0 + 8));
  s++;
}
FUN_002fe37c(arg0);
}
