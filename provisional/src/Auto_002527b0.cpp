// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_002527b0(void* arg0, int32_t arg1) __asm__("Auto_002527b0");
extern "C" void Auto_002527b0(void* arg0, int32_t arg1) {
void* self = arg0;
void* obj = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(self) + 0x88);
void* r0svc = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(obj) + 0x54);
int32_t svc_ret = reinterpret_cast<int32_t(*)(void*, int32_t, int32_t, int32_t)>(static_cast<uintptr_t>(0x00000024))(r0svc, arg1, -1, -1);
if (svc_ret < 0) reinterpret_cast<void(*)(int32_t)>(static_cast<uintptr_t>(0x00107750))(svc_ret);
int32_t lock_ret = reinterpret_cast<int32_t(*)(void*)>(static_cast<uintptr_t>(0x00107650))(reinterpret_cast<uint8_t*>(obj) + 0x5c);
if (lock_ret == 0) {
  uint8_t stack[0x34];
  int32_t r5 = reinterpret_cast<int32_t(*)(void*)>(static_cast<uintptr_t>(0x00260384))(stack);
  reinterpret_cast<void(*)(void*, void*)>(static_cast<uintptr_t>(0x00251D30))(obj, stack);
  if ((r5 & 0x80000000) == 0) {
    *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(obj) + 0x24) = *reinterpret_cast<uint32_t*>(stack);
    *reinterpret_cast<uint8_t*>(reinterpret_cast<uint8_t*>(obj) + 0x1e) = *reinterpret_cast<uint8_t*>(stack + 0x2c);
    uint32_t sp0 = *reinterpret_cast<uint32_t*>(stack);
    if (sp0 == 0xb) {
      uint32_t r0 = reinterpret_cast<uint32_t(*)()>(static_cast<uintptr_t>(0x0025FCC8))();
      *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(obj) + 0x1150) = r0;
    }
    uint32_t sp4 = *reinterpret_cast<uint32_t*>(stack + 4);
    if (sp4 == 1) {
      uint8_t b = *reinterpret_cast<uint8_t*>(stack + 0x2c);
      reinterpret_cast<void(*)(void*, uint32_t)>(static_cast<uintptr_t>(0x00256D80))(obj, b);
    } else if (sp4 != 0) {
      reinterpret_cast<void(*)(void*)>(static_cast<uintptr_t>(0x00256230))(obj);
    }
    void* vt = *reinterpret_cast<void**>(obj);
    void* fn = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(vt) + 0x44);
    reinterpret_cast<void(*)(void*, void*)>(fn)(obj, stack);
  } else {
    *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(obj) + 0x1150) = static_cast<uint32_t>(r5);
  }
}
}
