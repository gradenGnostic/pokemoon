// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void* FUN_00190d9c(uint32_t);
extern "C" void* FUN_001b0860(void*, uint32_t);
extern "C" void FUN_001b15ec(void*);
extern "C" void Auto_001b13c4() __asm__("Auto_001b13c4");
extern "C" void Auto_001b13c4() {
void* x = *reinterpret_cast<void**>(static_cast<uintptr_t>(0x001B14A0));
void* y = *reinterpret_cast<void**>(static_cast<uintptr_t>(0x001B14A8));
{
  void** vt = *reinterpret_cast<void***>(x);
  reinterpret_cast<void (*)(void*)>(vt[2])(x);
}
uintptr_t ybase = reinterpret_cast<uintptr_t>(y);
uintptr_t obj = *reinterpret_cast<uintptr_t*>(ybase + 0x64);
if (obj != 0) {
  __atomic_fetch_add(reinterpret_cast<uint32_t*>(obj + 4), 1u, __ATOMIC_RELAXED);
} else {
  void* p = FUN_00190d9c(0x40u);
  void* r0 = p;
  if (p != 0) {
    uintptr_t pu = reinterpret_cast<uintptr_t>(p);
    *reinterpret_cast<uint32_t*>(pu + 0) = *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(0x001B14AC));
    *reinterpret_cast<uint32_t*>(pu + 4) = *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(0x001B14B0));
    *reinterpret_cast<uint32_t*>(pu + 8) = 0u;
    *reinterpret_cast<uint32_t*>(pu + 12) = 0u;
    *reinterpret_cast<uint32_t*>(pu + 16) = 0u;
    *reinterpret_cast<uint32_t*>(pu + 20) = 0u;
    void* q = FUN_001b0860(reinterpret_cast<void*>(pu + 0x18), 1u);
    *reinterpret_cast<uint32_t*>(reinterpret_cast<uintptr_t>(q) + 0) = *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(0x001B14B4));
    r0 = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(q) - 0x18);
    *reinterpret_cast<uint8_t*>(ybase + 5) = 1u;
  }
  *reinterpret_cast<uintptr_t*>(ybase + 0x12C) = reinterpret_cast<uintptr_t>(r0);
  void* alloc2 = FUN_00190d9c(0x190u);
  if (alloc2 != 0) {
    FUN_001b15ec(alloc2);
  }
  *reinterpret_cast<uintptr_t*>(ybase + 0x64) = reinterpret_cast<uintptr_t>(alloc2);
}
{
  void** vt = *reinterpret_cast<void***>(x);
  reinterpret_cast<void (*)(void*)>(vt[3])(x);
}
}
