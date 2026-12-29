// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_004ad0f0(int32_t arg0, uint32_t arg1) __asm__("Auto_004ad0f0");
extern "C" void Auto_004ad0f0(int32_t arg0, uint32_t arg1) {
void* p = *reinterpret_cast<void**>((uintptr_t)arg0 + 0x210);
if (p != 0) {
  void** vt = *reinterpret_cast<void***>(p);
  int32_t r = reinterpret_cast<int32_t(*)(void*, uint32_t)>(vt[2])(p, arg1);
  if (r != 0) return;
}
int32_t r2 = reinterpret_cast<int32_t(*)(int32_t, uint32_t)>(static_cast<uintptr_t>(0x00488c3c))(arg0, arg1);
if (r2 != 0) return;
void* q = *reinterpret_cast<void**>((uintptr_t)arg0 - 0xc);
void** vt2 = *reinterpret_cast<void***>(q);
reinterpret_cast<void(*)(void*, uint32_t)>(vt2[4])((void*)((uintptr_t)arg0 - 0xc), arg1);
}
