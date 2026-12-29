// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t svc_0x24(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" void Auto_0040c730(uint32_t* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_0040c730");
extern "C" void Auto_0040c730(uint32_t* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) {
if (*(uint32_t*)((uint8_t*)arg0 + 4) != 0) {
  if (*(uint8_t*)((uint8_t*)arg0 + 0x10) == 0) {
    uint32_t r6 = *(uint32_t*)((uintptr_t)0x40C7F0);
    while (true) {
      uint32_t* obj = *(uint32_t**)((uint8_t*)arg0 + 4);
      uint32_t r5 = svc_0x24(*obj, arg1, 0, 0);
      if ((r5 >> 31) != 0) {
        reinterpret_cast<void(*)(uint32_t)>((uintptr_t)0x107750)(r5);
      }
      if (r6 != (r5 << 22)) break;
      uint32_t r0g = *(uint32_t*)((uintptr_t)0x40C7F4);
      reinterpret_cast<void(*)(uint32_t, uint32_t)>((uintptr_t)0x1082c4)(r0g, 0);
      if (*(uint8_t*)((uint8_t*)arg0 + 0x10) != 0) break;
    }
  }
}
uint32_t* r5 = (uint32_t*)((uint8_t*)arg0 + 0x14);
reinterpret_cast<void(*)(uint32_t*)>((uintptr_t)0x1076a8)(r5);
if (*(uint8_t*)((uint8_t*)arg0 + 0x10) == 0) {
  uint32_t* r6p = *(uint32_t**)((uint8_t*)arg0 + 8);
  if (r6p != 0) {
    uint32_t r0v = reinterpret_cast<uint32_t(*)()>((uintptr_t)0x286f08)();
    uint32_t local = r0v;
    uint32_t* vptr = *(uint32_t**)r6p;
    reinterpret_cast<void(*)(uint32_t*, uint32_t*)>((uintptr_t)vptr[0])(r6p, &local);
  }
}
reinterpret_cast<void(*)(uint32_t*)>((uintptr_t)0x107730)(r5);
uint32_t r0t = *(uint32_t*)((uint8_t*)arg0 + 0x20);
reinterpret_cast<void(*)(uint32_t)>((uintptr_t)0x35f20c)(r0t);
}
