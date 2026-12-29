// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void FUN_002389c4(void*);
extern "C" void* FUN_00232050(void);
extern "C" void FUN_00242d9c(void*, uint32_t, uint32_t);
extern "C" int32_t FUN_0024310c(void*, int32_t*);
extern "C" void FUN_00242d80(void*, uint32_t);
extern "C" void FUN_00210394(void*, int32_t);
extern "C" void FUN_001e8150(int32_t*, uint32_t);
extern "C" int32_t FUN_004843bc(uint8_t*, uint32_t);
extern "C" int32_t FUN_001a0ecc(uint8_t*, int32_t*, void*);
extern "C" void FUN_00238b34(void*);
extern "C" int32_t Auto_0022b174(uint8_t* arg0, int32_t* arg1, int32_t arg2, uint32_t arg3) __asm__("Auto_0022b174");
extern "C" int32_t Auto_0022b174(uint8_t* arg0, int32_t* arg1, int32_t arg2, uint32_t arg3) {
uint8_t buf[0x44];
FUN_002389c4(buf);
void* t = FUN_00232050();
void* r4;
if (t) {
  r4 = *reinterpret_cast<void**>(static_cast<uint8_t*>(t) + 0xc);
  r4 = static_cast<uint8_t*>(r4) + 0x50;
} else {
  r4 = reinterpret_cast<void*>(static_cast<uintptr_t>(0x50));
}
void** vt0 = *reinterpret_cast<void***>(r4);
reinterpret_cast<void(*)(void*)>(*reinterpret_cast<void(**)(void*)>(reinterpret_cast<uint8_t*>(vt0) + 8))(r4);
uint16_t v = *reinterpret_cast<uint16_t*>(arg0 + 0x20);
FUN_00242d9c(buf, v, 1);
int32_t r = FUN_0024310c(buf, arg1);
if (r == 0) {
  void** vt1 = *reinterpret_cast<void***>(r4);
  reinterpret_cast<void(*)(void*)>(*reinterpret_cast<void(**)(void*)>(reinterpret_cast<uint8_t*>(vt1) + 0xc))(r4);
  FUN_00238b34(buf);
  return 0;
}
FUN_00242d80(buf, 0x2d);
FUN_00210394(buf, arg2);
if (arg1) {
  FUN_001e8150(arg1, arg3);
}
*reinterpret_cast<uint32_t*>(*reinterpret_cast<uint8_t**>(static_cast<uintptr_t>(0x0022b2d0)) + 0xb0) = *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(0x0022b2cc));
if (arg0[0x34]) {
  if (FUN_004843bc(arg0, 0x10)) {
    void** vt2 = *reinterpret_cast<void***>(r4);
    reinterpret_cast<void(*)(void*)>(*reinterpret_cast<void(**)(void*)>(reinterpret_cast<uint8_t*>(vt2) + 0xc))(r4);
    int32_t res = FUN_001a0ecc(arg0, arg1, buf);
    FUN_00238b34(buf);
    return res;
  }
}
int32_t res = FUN_001a0ecc(arg0, arg1, buf);
void** vt3 = *reinterpret_cast<void***>(r4);
reinterpret_cast<void(*)(void*)>(*reinterpret_cast<void(**)(void*)>(reinterpret_cast<uint8_t*>(vt3) + 0xc))(r4);
FUN_00238b34(buf);
return res;
}
