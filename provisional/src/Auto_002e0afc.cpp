// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_002dfa00(void*, int32_t, int32_t);
int32_t FUN_0048ce5c(void*, int32_t);
int32_t FUN_002da21c(void*, int32_t);
void* FUN_0048d374(void*);
void FUN_003c1464(void*, int32_t, int32_t, int32_t);
void FUN_00311340(void*, void*, int32_t);
void FUN_002eef98(void*, int32_t, int32_t, void*);
void FUN_002d97e8(void*, void*, int32_t);
void FUN_002e6b00(void*, int32_t);
extern "C" void Auto_002e0afc(void* arg0, int32_t arg1, int32_t arg2) __asm__("Auto_002e0afc");
extern "C" void Auto_002e0afc(void* arg0, int32_t arg1, int32_t arg2) {
void* self = arg0;
if (*reinterpret_cast<uint8_t*>(static_cast<uint8_t*>(self) + 0x2c) == 0) {
  return;
}
if (arg1 != 9) {
  void* f = *reinterpret_cast<void**>(static_cast<uint8_t*>(self) + 0xc);
  if (f != 0) {
    FUN_002dfa00(f, arg1, 1);
  }
}
int32_t r5val = arg2;
void* u8 = *reinterpret_cast<void**>(static_cast<uint8_t*>(self) + 8);
if (arg2 == 0) {
  void* r5ptr = *reinterpret_cast<void**>(static_cast<uint8_t*>(u8) + 0xc);
  int32_t j = FUN_0048ce5c(r5ptr, 2);
  int32_t k = FUN_002da21c(r5ptr, j);
  if (k == 0) {
    r5val = 1;
  } else {
    void* r6 = FUN_0048d374(u8);
    FUN_003c1464(r6, 0, k, 1);
    void* f44 = *reinterpret_cast<void**>(static_cast<uint8_t*>(self) + 0x44);
    FUN_00311340(r6, f44, 3);
    uint16_t f54 = *reinterpret_cast<uint16_t*>(static_cast<uint8_t*>(self) + 0x54);
    if (f54 != static_cast<uint16_t>(k)) {
      void* t = *reinterpret_cast<void**>(static_cast<uint8_t*>(u8) + 0x30);
      if (t != 0) {
        void* f4c = *reinterpret_cast<void**>(static_cast<uint8_t*>(self) + 0x4c);
        FUN_002eef98(t, 1, k, f4c);
      }
      *reinterpret_cast<uint16_t*>(static_cast<uint8_t*>(self) + 0x54) = static_cast<uint16_t>(k);
    }
    r5val = 0;
  }
}
void* f40 = *reinterpret_cast<void**>(static_cast<uint8_t*>(self) + 0x40);
FUN_002d97e8(u8, f40, r5val ^ 1);
void* t0 = *reinterpret_cast<void**>(u8);
FUN_002e6b00(t0, 0);
*reinterpret_cast<uint8_t*>(static_cast<uint8_t*>(self) + 0x24) = 2;
}
