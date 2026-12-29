// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
typedef int (*Cb)(uint32_t);
extern "C" int32_t Auto_00102382(uint32_t arg0, uint32_t arg1, uint32_t* arg2, const uint32_t* arg3, int32_t arg4) __asm__("Auto_00102382");
extern "C" int32_t Auto_00102382(uint32_t arg0, uint32_t arg1, uint32_t* arg2, const uint32_t* arg3, int32_t arg4) {
uint32_t flags = arg2[1];
int32_t remaining = static_cast<int32_t>(arg2[2]);
uint32_t* cursor = reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(arg2[0]));
uint8_t* out = nullptr;
int32_t count = 0;
int32_t value = 0;
Cb cbNext = reinterpret_cast<Cb>(static_cast<uintptr_t>(arg2[6]));
Cb cbEnd = reinterpret_cast<Cb>(static_cast<uintptr_t>(arg2[7]));
Cb cbTest = reinterpret_cast<Cb>(static_cast<uintptr_t>(arg2[8]));
value = cbNext(arg1);
if (arg3 == nullptr && arg4 == 0) {
  while (cbTest(static_cast<uint32_t>(value)) != 0) {
    ++count;
    value = cbNext(arg1);
  }
}
if (value == -1) {
  return -1;
}
if ((flags & 1u) == 0u) {
  out = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(*cursor));
  ++cursor;
  arg2[0] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(cursor));
}
while (true) {
  if (remaining <= 0) break;
  if (value == -1) break;
  bool shouldOutput = false;
  if (arg3 != nullptr) {
    int32_t adjusted = value + ((value < 0) ? 31 : 0);
    int32_t wordIndex = adjusted >> 5;
    uint32_t logical = static_cast<uint32_t>(adjusted) >> 5;
    uint32_t bitIndex = static_cast<uint32_t>(value) - (logical << 5);
    const uint32_t* wordPtr = arg3 + wordIndex;
    uint32_t word = *wordPtr;
    uint32_t mask = 1u << bitIndex;
    if ((word & mask) != 0u) shouldOutput = true;
    else break;
  } else {
    if (arg4 != 0) {
      shouldOutput = true;
    } else {
      if (cbTest(static_cast<uint32_t>(value)) == 0) shouldOutput = true;
      else break;
    }
  }
  if (!shouldOutput) break;
  if ((flags & 1u) == 0u) {
    *out = static_cast<uint8_t>(value);
    ++out;
  }
  --remaining;
  value = cbNext(arg1);
  ++count;
}
cbEnd(arg1);
if (((flags & 1u) == 0u) && (arg4 == 0)) {
  *out = 0;
}
if (static_cast<int32_t>(arg2[2]) <= remaining) {
  return -2;
}
if (arg4 == 0) return count;
if (remaining == 0) return count;
return -2;
}
