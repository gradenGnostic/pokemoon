// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* g_BtlPocketData;
extern void sub_358090(void*);
extern "C" void Auto_0036d1dc(uint32_t arg0, int32_t arg1) __asm__("_ZN4item19UnloadBtlPocketDataEv");
extern "C" void Auto_0036d1dc(uint32_t arg0, int32_t arg1) {
if (g_BtlPocketData != nullptr) {
  sub_358090(g_BtlPocketData);
  g_BtlPocketData = nullptr;
}
}
