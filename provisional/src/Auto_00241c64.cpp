// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_00175df8(void* arg0);
int32_t FUN_00478bd8(const void* arg0);
uint32_t FUN_00478c34(const void* arg0);
uint32_t FUN_00478a7c(const void* arg0);
uint32_t FUN_00478ad8(const void* arg0);
uint32_t FUN_00478c90(const void* arg0);
uint32_t FUN_00478d00(const void* arg0);
extern "C" void Auto_00241c64(uint32_t* arg0) __asm__("Auto_00241c64");
extern "C" void Auto_00241c64(uint32_t* arg0) {
uint32_t scratch[2];
uint32_t local[2];
FUN_00175df8((void*)scratch);
local[0] = scratch[0];
local[1] = scratch[1];
uint32_t w0 = arg0[0];
uint32_t w1 = arg0[1];
{
  int32_t v = FUN_00478bd8((const void*)local);
  uint32_t uv = (uint32_t)v;
  uint32_t hi = (uv >> 6) | ((0u - (uv >> 31)) << 26);
  w0 = (w0 & 0x03FFFFFFu) | ((uv << 26) & 0xFC000000u);
  w1 = (w1 & 0xFFFFFF00u) | (hi & 0xFFu);
}
{
  uint32_t v = FUN_00478c34((const void*)local);
  w0 = (w0 & 0xFC3FFFFFu) | ((v << 22) & 0x03C00000u);
}
{
  uint32_t v = FUN_00478a7c((const void*)local);
  w0 = (w0 & 0xFFC1FFFFu) | ((v << 17) & 0x003E0000u);
}
{
  uint32_t v = FUN_00478ad8((const void*)local);
  w0 = (w0 & 0xFFFE0FFFu) | ((v << 12) & 0x0001F000u);
}
{
  uint32_t v = FUN_00478c90((const void*)local);
  w0 = (w0 & 0xFFFFF03Fu) | ((v << 6) & 0x00000FC0u);
}
{
  uint32_t v = FUN_00478d00((const void*)local);
  w0 = (w0 & 0xFFFFFFC0u) | (v & 0x0000003Fu);
}
arg0[0] = w0;
arg0[1] = w1;
}
