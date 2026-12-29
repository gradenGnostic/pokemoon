// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t sub_499a50(void*, uint32_t);
void sub_352e68(void*, uint32_t, uint32_t);
void sub_350c84(void*, uint32_t, float);
extern "C" void Auto_0030f9a4(void* arg0, int32_t arg1, uint32_t arg2, float arg3) __asm__("_ZN3app4util7G2DUtil13SetAnimeFrameEjjf");
extern "C" void Auto_0030f9a4(void* arg0, int32_t arg1, uint32_t arg2, float arg3) {
void* base = *(void**)((uint8_t*)arg0 + 0x14);
void* entry = *(void**)((uint8_t*)base + (arg1 << 3));
if (sub_499a50(entry, arg2) != 0) {
  entry = *(void**)((uint8_t*)base + (arg1 << 3));
  sub_352e68(entry, arg2, 0u);
  entry = *(void**)((uint8_t*)base + (arg1 << 3));
  sub_350c84(entry, arg2, arg3);
}
}
