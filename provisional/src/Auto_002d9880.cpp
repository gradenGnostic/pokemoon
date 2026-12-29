// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_0048d384(void*, int32_t, void*, int32_t);
void* FUN_00310cec(void*, int32_t);
void FUN_0030fd1c(void*, void*, void*);
void* FUN_00105500(int32_t, int32_t);
void* FUN_00354664(void*, int32_t, int32_t);
extern "C" void* Auto_002d9880(void* arg0, void* arg1, void* arg2, int32_t arg3, int32_t arg4, void* arg5) __asm__("Auto_002d9880");
extern "C" void* Auto_002d9880(void* arg0, void* arg1, void* arg2, int32_t arg3, int32_t arg4, void* arg5) {
void* self = arg0;
*reinterpret_cast<void**>(self) = arg1;
*reinterpret_cast<void**>(static_cast<uint8_t*>(self) + 4) = arg2;
*reinterpret_cast<int32_t*>(static_cast<uint8_t*>(self) + 8) = arg3;
*reinterpret_cast<int32_t*>(static_cast<uint8_t*>(self) + 12) = arg4;
*reinterpret_cast<void**>(static_cast<uint8_t*>(self) + 16) = arg5;
*reinterpret_cast<void**>(static_cast<uint8_t*>(self) + 0x14) = FUN_0048d384(arg1, arg3, arg2, arg3);
void* v60 = *reinterpret_cast<void**>(static_cast<uint8_t*>(arg1) + 0x60);
void* r = FUN_00310cec(v60, arg3);
*reinterpret_cast<void**>(static_cast<uint8_t*>(self) + 0x18) = *reinterpret_cast<void**>(r);
void* v60b = *reinterpret_cast<void**>(static_cast<uint8_t*>(arg1) + 0x60);
void* p6 = arg5;
if (p6 != 0) {
  void* p6_0 = *reinterpret_cast<void**>(p6);
  void* p6_1 = *reinterpret_cast<void**>(static_cast<uint8_t*>(p6) + 4);
  if (p6_0 != 0 && p6_1 != 0) {
    FUN_0030fd1c(v60b, p6_0, p6_1);
  }
}
void* field1 = *reinterpret_cast<void**>(static_cast<uint8_t*>(self) + 4);
int32_t r6 = *reinterpret_cast<int32_t*>(static_cast<uint8_t*>(field1) + 8);
void** slots = reinterpret_cast<void**>(static_cast<uint8_t*>(self) + 0x1c);
for (uint8_t i = 0; i < 4; ++i) {
  void* p = FUN_00105500(0x10, r6);
  if (p != 0) {
    p = FUN_00354664(p, 0x200, r6);
  }
  slots[i] = p;
}
return self;
}
