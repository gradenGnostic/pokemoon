// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" uint64_t Auto_0035b760(uint32_t* arg0, int32_t arg1, uint32_t arg2) __asm__("Auto_0035b760");
extern "C" uint64_t Auto_0035b760(uint32_t* arg0, int32_t arg1, uint32_t arg2) {
uint32_t start = (uint32_t)arg1;
uint32_t len = arg2;
uint32_t bitCount = arg0[0];
uint32_t end = start + len;
uint8_t *data;
uint32_t byteIndex;
uint32_t bitOffset;
uint32_t bitsInFirst;
if (end > bitCount) {
  return 0;
}
data = *(uint8_t **)((uint8_t *)arg0 + 12);
byteIndex = start >> 3;
bitOffset = start & 7u;
bitsInFirst = 8u - bitOffset;
if (len <= bitsInFirst) {
  uint8_t mask = (uint8_t)(((0xFFu << (8u - len)) & 0xFFu) >> bitOffset);
  if ((data[byteIndex] & mask) != 0u) {
    return 0;
  }
  data[byteIndex] = (uint8_t)(data[byteIndex] | mask);
  return 1;
}
{
  uint8_t firstMask = (uint8_t)((1u << bitsInFirst) - 1u);
  uint32_t remaining = len - bitsInFirst;
  uint32_t fullBytes = remaining >> 3;
  uint32_t tailBits = remaining & 7u;
  uint32_t idx = byteIndex + 1u;
  uint32_t i;
  if ((data[byteIndex] & firstMask) != 0u) {
    return 0;
  }
  data[byteIndex] = (uint8_t)(data[byteIndex] | firstMask);
  for (i = 0u; i < fullBytes; i++) {
    /* Disassembly tests for non-zero but does not return on conflict; it still stores 0xFF. */
    data[idx] = 0xFFu;
    idx++;
  }
  if (tailBits != 0u) {
    uint8_t tailMask = (uint8_t)(0xFFu << (8u - tailBits));
    /* Disassembly calls unknown 0x1074bc on conflict, then still ORs/stores the tail mask. */
    data[idx] = (uint8_t)(data[idx] | tailMask);
  }
}
return 1;
}
