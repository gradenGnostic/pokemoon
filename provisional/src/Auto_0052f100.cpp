// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" int32_t FUN_001461a0(void*, void*);
extern "C" int32_t FUN_001461b8(void**, uint32_t, void*, int32_t);
extern "C" int32_t FUN_001461f8(void**, uint32_t, void*, uint32_t, int32_t);
extern "C" void* Auto_0052f100(void* arg0, uint32_t arg1, int32_t arg2, void* arg3) __asm__("Auto_0052f100");
extern "C" void* Auto_0052f100(void* arg0, uint32_t arg1, int32_t arg2, void* arg3) {
uint8_t* self = reinterpret_cast<uint8_t*>(arg0);
uint32_t* errPtr = reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(arg3) + 0x148);
uint32_t capacity = *reinterpret_cast<const uint32_t*>(self + 12);
void* allocator = reinterpret_cast<void*>(static_cast<uintptr_t>(*reinterpret_cast<const uint32_t*>(self)));
void* data = reinterpret_cast<void*>(static_cast<uintptr_t>(*reinterpret_cast<const uint32_t*>(self + 4)));
uint32_t count = *reinterpret_cast<const uint32_t*>(self + 8);
uint32_t flags = *reinterpret_cast<const uint32_t*>(self + 0x14);
if (*errPtr != 0u) {
  return reinterpret_cast<void*>(static_cast<uintptr_t>(*errPtr));
}
if (capacity >= arg1) {
  return 0;
}
if (flags & 2u) {
  uint32_t e = *reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>(0x0052F1E0));
  *errPtr = e;
  return reinterpret_cast<void*>(static_cast<uintptr_t>(e));
}
if (allocator == 0) {
  uint32_t e = *reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>(0x0052F1E4));
  *errPtr = e;
  return reinterpret_cast<void*>(static_cast<uintptr_t>(e));
}
void* newPtr = 0;
if (data != 0 && arg2 != 0) {
  uint32_t newSize = arg1 * 4u + 4u;
  uint32_t oldSize = count * 4u;
  int32_t status = FUN_001461f8(&newPtr, newSize, allocator, oldSize, 0);
  if (status != 0) {
    uint32_t e = static_cast<uint32_t>(status);
    *errPtr = e;
    return reinterpret_cast<void*>(static_cast<uintptr_t>(e));
  }
} else {
  uint32_t newSize = arg1 * 4u + 4u;
  int32_t status = FUN_001461b8(&newPtr, newSize, allocator, 0);
  if (status != 0) {
    uint32_t e = static_cast<uint32_t>(status);
    *errPtr = e;
    return reinterpret_cast<void*>(static_cast<uintptr_t>(e));
  }
  FUN_001461a0(data, allocator);
}
*reinterpret_cast<uint32_t*>(self + 4) = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(newPtr));
*reinterpret_cast<uint32_t*>(self + 12) = arg1;
return 0;
}
