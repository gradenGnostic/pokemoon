// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_0033d584(void*);
void* FUN_00100d28(void*, const void*, uint32_t);
uint32_t FUN_00100ea4(const void*);
void FUN_0033ca04(void*, int32_t*, uint32_t, uint32_t);
extern "C" uint32_t Auto_0033d600(void* arg0, int32_t* arg1, uint32_t arg2, uint16_t* arg3, uint32_t arg4, uint32_t arg5) __asm__("Auto_0033d600");
extern "C" uint32_t Auto_0033d600(void* arg0, int32_t* arg1, uint32_t arg2, uint16_t* arg3, uint32_t arg4, uint32_t arg5) {
if (*(uint32_t*)((uint8_t*)arg0 + 0x10) != 0u) return 0u;
FUN_0033d584(arg0);
uint16_t* buf = (uint16_t*)((uint8_t*)arg0 + 0x1c);
if (arg3 != 0) {
  FUN_00100d28(buf, arg3, 0x105u);
  if (FUN_00100ea4(arg3) > 0x104u) buf[0x104] = 0u;
} else {
  *buf = 0u;
}
*(uint32_t*)((uint8_t*)arg0 + 0x43c) = 0u;
*(uint32_t*)((uint8_t*)arg0 + 0x438) = arg5;
*(uint32_t*)((uint8_t*)arg0 + 0x458) = arg4;
FUN_0033ca04(arg0, arg1, arg2, 11u);
return 1u;
}
