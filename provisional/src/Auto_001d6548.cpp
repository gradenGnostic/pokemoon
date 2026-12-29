// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_00232050(void*);
int32_t FUN_001e12d4(void*, void*);
void FUN_001823e0(void*);
void FUN_00230218(void*, int32_t);
void* FUN_00190d9c(uint32_t);
void FUN_001b9c80(void*, void*, void*);
extern "C" void Auto_001d6548(void* arg0) __asm__("Auto_001d6548");
extern "C" void Auto_001d6548(void* arg0) {
void* r0 = FUN_00232050(arg0);
int32_t cond = FUN_001e12d4(*reinterpret_cast<void**>(static_cast<uint8_t*>(r0) + 0x10), *reinterpret_cast<void**>(static_cast<uint8_t*>(arg0) + 0xD0));
if (cond != 0 && *reinterpret_cast<uint8_t*>(static_cast<uint8_t*>(arg0) + 0x80) == 1) {
  FUN_00230218(arg0, 2);
  void* obj = FUN_00190d9c(0x10);
  void* r5g = *reinterpret_cast<void**>(static_cast<uintptr_t>(0x1D6614));
  uint8_t* r6 = static_cast<uint8_t*>(*reinterpret_cast<void**>(static_cast<uintptr_t>(0x1D6610))) + 0xB0;
  if (obj != 0) {
    *reinterpret_cast<void**>(obj) = r5g;
    *reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(obj) + 4) = *reinterpret_cast<uint32_t*>(r6);
    *reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(obj) + 8) = *reinterpret_cast<uint32_t*>(r6 + 4);
    *reinterpret_cast<void**>(static_cast<uint8_t*>(obj) + 12) = reinterpret_cast<void*>(static_cast<uintptr_t>(0x1D6618));
  }
  FUN_001b9c80(arg0, static_cast<uint8_t*>(arg0) + 0x70, obj);
} else {
  uint8_t* r6 = static_cast<uint8_t*>(*reinterpret_cast<void**>(static_cast<uintptr_t>(0x1D6610))) + 0xB0;
  float s16 = *reinterpret_cast<float*>(r6);
  float s17 = *reinterpret_cast<float*>(r6 + 4);
  double tmp;
  FUN_001823e0(&tmp);
  *reinterpret_cast<double*>(static_cast<uint8_t*>(arg0) + 0x40) = tmp;
  *reinterpret_cast<float*>(static_cast<uint8_t*>(arg0) + 0x50) = s16;
  *reinterpret_cast<float*>(static_cast<uint8_t*>(arg0) + 0x54) = s17;
  *reinterpret_cast<void**>(static_cast<uint8_t*>(arg0) + 0x58) = reinterpret_cast<void*>(static_cast<uintptr_t>(0x1D6618));
}
}
