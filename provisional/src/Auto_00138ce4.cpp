// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_00138ce4(void* arg0, uint8_t arg1, int32_t arg2, uint32_t arg3, uint32_t arg4, uint8_t arg5, uint8_t arg6) __asm__("Auto_00138ce4");
extern "C" void Auto_00138ce4(void* arg0, uint8_t arg1, int32_t arg2, uint32_t arg3, uint32_t arg4, uint8_t arg5, uint8_t arg6) {
uint8_t *base = (uint8_t*)arg0;
uint8_t v26 = *(base + 0x26);
uint8_t flags = (uint8_t)(arg1 & 0xC0u);
uint8_t v24 = (uint8_t)((arg5 & 0x2Fu) | flags);
v26 = (uint8_t)(v26 | 8u);
*(base + 0x24) = v24;
*(base + 0x26) = v26;
if ((arg1 & 0xC0u) == 0) {
  if ((arg2 == 0x10) || (arg2 == 0x11)) {
    *(base + 0x24) = (uint8_t)(*(base + 0x24) | 0x20u);
  }
}
*(int32_t*)(base + 0x20) = arg2;
{
  uint8_t v26b = (uint8_t)(*(base + 0x26) | 8u);
  *(uint32_t*)(base + 4) = arg3;
  *(uint32_t*)(base + 0) = arg4;
  *(base + 0x26) = (uint8_t)(v26b | arg6);
}
return;
}
