// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
int32_t FUN_0052f100(uint8_t* arg0, uint32_t arg1, uint32_t arg2, uint8_t* arg3);
void FUN_0052ee14(uint8_t* arg0, uint8_t* arg1, uint32_t arg2, uint8_t* arg3);
void FUN_00141ba4(uint8_t* arg0, uint8_t* arg1, uint8_t* arg2);
extern "C" int32_t Auto_0014446c(uint8_t* arg0, uint8_t* arg1, uint8_t* arg2) __asm__("Auto_0014446c");
extern "C" int32_t Auto_0014446c(uint8_t* arg0, uint8_t* arg1, uint8_t* arg2) {
if (*(int32_t*)(arg2 + 0x148) != 0) {
  return *(int32_t*)(arg2 + 0x148);
}
uint32_t idx = *(uint32_t*)(arg2 + 8);
uint32_t fp_val = *(uint32_t*)(arg1 + 8);
uint8_t* base = arg2 + ((uintptr_t)idx * 24u);
uint8_t* r4;
if (arg1 != arg0) {
  r4 = arg0;
} else {
  r4 = base + 0x24;
}
uint8_t* r7 = base + 0x0c;
if (fp_val == 0) {
  *(uint32_t*)(arg0 + 8) = 0;
  return *(int32_t*)(arg2 + 0x148);
}
uint32_t r6 = fp_val * 2u;
if (*(uint32_t*)(r4 + 0x0c) < r6) {
  if (FUN_0052f100(r4, r6, 1u, arg2) != 0) {
    return *(int32_t*)(arg2 + 0x148);
  }
}
*(uint32_t*)(r4 + 8) = r6;
*(uint32_t*)(r4 + 0x10) = 0;
*(uint32_t*)(r7 + 8) = 0;
*(uint32_t*)(r7 + 0x10) = 0;
if (*(uint32_t*)(r7 + 0x0c) < r6) {
  if (FUN_0052f100(r7, r6, 0u, arg2) != 0) {
    return *(int32_t*)(arg2 + 0x148);
  }
}
{
  uint8_t* r4_data = (uint8_t*)(uintptr_t)(*(uint32_t*)(r4 + 4));
  uint8_t* sl_data = (uint8_t*)(uintptr_t)(*(uint32_t*)(arg1 + 4));
  uint8_t* r7_data = (uint8_t*)(uintptr_t)(*(uint32_t*)(r7 + 4));
  FUN_0052ee14(r4_data, sl_data, fp_val, r7_data);
}
if (r6 != 0) {
  uint8_t* r4_data = (uint8_t*)(uintptr_t)(*(uint32_t*)(r4 + 4));
  uint32_t last = *(uint32_t*)(r4_data + ((r6 - 1u) * 4u));
  if (last == 0) {
    *(uint32_t*)(r4 + 8) = *(uint32_t*)(r4 + 8) - 1u;
  }
}
if (r4 != arg0) {
  FUN_00141ba4(arg0, r4, arg2);
}
return *(int32_t*)(arg2 + 0x148);
}
