// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_001bbee4(void*, void*);
void* FUN_00302988(void*);
void FUN_0018cedc(void*);
void FUN_0018d58c(void*, void*, uint32_t, uint32_t);
extern "C" void Auto_001be630(void* arg0, void* arg1, void* arg2) __asm__("Auto_001be630");
extern "C" void Auto_001be630(void* arg0, void* arg1, void* arg2) {
void* r4out = arg0;
void* obj1 = arg1;
void* arg2ptr = arg2;
void* r0 = *reinterpret_cast<void**>(arg2ptr);
void** vt = *reinterpret_cast<void***>(r0);
void* ip = vt[2];
int32_t r0ret = ((int32_t(*)(void*))ip)(arg2ptr);
void* r7 = *reinterpret_cast<void**>(static_cast<uintptr_t>(0x001BE6CC));
if (r0ret == 2 || r0ret == 3) {
  *reinterpret_cast<uint32_t*>(r4out) = *reinterpret_cast<uint32_t*>((uint8_t*)r7 + 0x38);
  *reinterpret_cast<uint32_t*>((uint8_t*)r4out + 4) = *reinterpret_cast<uint32_t*>((uint8_t*)r7 + 0x3C);
  return;
}
if (r0ret != 6) {
  *reinterpret_cast<uint32_t*>(r4out) = *reinterpret_cast<uint32_t*>((uint8_t*)r7 + 0x98);
  *reinterpret_cast<uint32_t*>((uint8_t*)r4out + 4) = *reinterpret_cast<uint32_t*>((uint8_t*)r7 + 0x9C);
  return;
}
FUN_001bbee4(obj1, arg2ptr);
void* g1 = *reinterpret_cast<void**>(static_cast<uintptr_t>(0x001BE6D0));
uint32_t flags = *reinterpret_cast<uint32_t*>((uint8_t*)g1 + 0xE0);
if ((flags & 1) == 0) {
  void* g2 = *reinterpret_cast<void**>(static_cast<uintptr_t>(0x001BE6D4));
  void* r0c = FUN_00302988(g2);
  if (r0c != 0) {
    void* g3 = *reinterpret_cast<void**>(static_cast<uintptr_t>(0x001BE6D8));
    FUN_0018cedc(g3);
  }
}
void* r1g = *reinterpret_cast<void**>(static_cast<uintptr_t>(0x001BE6D8));
FUN_0018d58c(obj1, r1g, *reinterpret_cast<uint32_t*>((uint8_t*)r7 + 0x68), *reinterpret_cast<uint32_t*>((uint8_t*)r7 + 0x6C));
*reinterpret_cast<uint32_t*>(r4out) = *reinterpret_cast<uint32_t*>((uint8_t*)r7 + 0x38);
*reinterpret_cast<uint32_t*>((uint8_t*)r4out + 4) = *reinterpret_cast<uint32_t*>((uint8_t*)r7 + 0x3C);
}
