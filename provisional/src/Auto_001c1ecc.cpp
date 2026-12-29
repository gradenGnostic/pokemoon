// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
int32_t FUN_001824ac(void*, uint32_t, void*, uint32_t);
void FUN_001a50e8(void*, uint32_t, void*, uint32_t);
extern "C" void Auto_001c1ecc(void* arg0, void* arg1, void* arg2, void* arg3) __asm__("Auto_001c1ecc");
extern "C" void Auto_001c1ecc(void* arg0, void* arg1, void* arg2, void* arg3) {
if (*reinterpret_cast<uint8_t*>((uint8_t*)arg0 + 0x24) == 0) return;
void* obj = arg1;
void** vt = *reinterpret_cast<void***>(obj);
int32_t r0 = ((int32_t(*)(void*))vt[3])(obj);
if (r0 != 6) {
  vt = *reinterpret_cast<void***>(obj);
  r0 = ((int32_t(*)(void*))vt[3])(obj);
  if (r0 != 13) return;
}
void* p = *reinterpret_cast<void**>((uint8_t*)obj + 0x14);
uint32_t r1 = *reinterpret_cast<uint32_t*>((uint8_t*)p + 0x58);
uint32_t bits = (r1 << 10) >> 10;
uint32_t stackval;
if (bits == 0) {
  void* g0 = *reinterpret_cast<void**>(static_cast<uintptr_t>(0x001C1F68));
  void* g2 = *reinterpret_cast<void**>(static_cast<uintptr_t>(0x001C1F64));
  FUN_001824ac(g0, 0xD3, g2, 0);
  stackval = 0;
} else {
  stackval = r1;
}
uint32_t sp = stackval;
FUN_001a50e8(arg0, 1, &sp, 0);
}
