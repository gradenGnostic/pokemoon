// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* DAT_001fa800;
extern void* DAT_001fa804;
extern void* sub_00188fe8(void*);
extern void sub_002262dc(void*, void*);
extern void sub_00213cb4(void*, void*);
extern void* sub_00236f84(void*);
extern void* sub_00234ec0(void*);
extern void* sub_001b9ee8(void*);
extern void sub_0017a54c(void*);
extern "C" void Auto_001fa758(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_001fa758");
extern "C" void Auto_001fa758(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) {
*reinterpret_cast<uintptr_t*>(arg0) = reinterpret_cast<uintptr_t>(DAT_001fa800);
if (*reinterpret_cast<uint8_t*>(reinterpret_cast<uintptr_t>(arg0) + 0xa0)) {
  void* x = sub_00188fe8(arg0);
  sub_002262dc(*reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(x) + 0x24), *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(arg0) + 0x70));
  sub_00213cb4(*reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(arg0) + 0x70), *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(arg0) + 0x6c));
  void* p = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(arg0) + 0x6c);
  if (p) {
    void** vt = *reinterpret_cast<void***>(p);
    reinterpret_cast<void(*)(void*)>(vt[1])(p);
  }
  *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(arg0) + 0x6c) = 0;
  void* q = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(arg0) + 0x70);
  if (q) {
    void** vt2 = *reinterpret_cast<void***>(q);
    reinterpret_cast<void(*)(void*)>(vt2[1])(q);
  }
  *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(arg0) + 0x70) = 0;
}
*reinterpret_cast<uintptr_t*>(reinterpret_cast<uintptr_t>(arg0) + 0xa8) = reinterpret_cast<uintptr_t>(DAT_001fa804);
void* p0 = sub_00236f84(reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(arg0) + 0xc0));
void* p1 = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(p0) - 0x48);
void* p2 = sub_00234ec0(p1);
void* p3 = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(p2) - 0x78);
void* p4 = sub_001b9ee8(p3);
sub_0017a54c(p4);
}
