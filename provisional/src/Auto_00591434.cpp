// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_00591434(uint32_t* arg0, uint32_t arg1, uint32_t* arg2, uint32_t arg3, uint32_t* arg4, uint32_t arg5, uint32_t* arg6, uint32_t arg7) __asm__("Auto_00591434");
extern "C" void Auto_00591434(uint32_t* arg0, uint32_t arg1, uint32_t* arg2, uint32_t arg3, uint32_t* arg4, uint32_t arg5, uint32_t* arg6, uint32_t arg7) {
uint32_t* srcPtr = arg2;
uint32_t srcBit = arg3;
uint32_t* dstPtr = arg6;
uint32_t dstBit = arg7;
if (srcPtr == arg4 && srcBit == arg5) {
  arg0[1] = dstBit;
  arg0[0] = (uint32_t)(uintptr_t)dstPtr;
  return;
}
while (true) {
  uint32_t srcWord = *srcPtr;
  uint32_t dstWord = *dstPtr;
  if (srcWord & (1u << srcBit)) dstWord |= (1u << dstBit);
  else dstWord &= ~(1u << dstBit);
  *dstPtr = dstWord;
  ++srcBit;
  if (srcBit == 32u) {
    srcBit = 0;
    srcPtr = (uint32_t*)((uint8_t*)srcPtr + 4);
  }
  ++dstBit;
  if (dstBit == 32u) {
    dstBit = 0;
    dstPtr = (uint32_t*)((uint8_t*)dstPtr + 4);
  }
  if (srcPtr == arg4 && srcBit == arg5) break;
}
arg0[0] = (uint32_t)(uintptr_t)dstPtr;
arg0[1] = dstBit;
}
