// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" uint32_t Auto_0021bf28(void* arg0, void* arg1, uint32_t* arg2, int32_t arg3) __asm__("Auto_0021bf28");
extern "C" uint32_t Auto_0021bf28(void* arg0, void* arg1, uint32_t* arg2, int32_t arg3) {
uint8_t* r5 = static_cast<uint8_t*>(arg0);
void* sb = arg1;
uint32_t* r8 = arg2;
int32_t r7 = arg3;
uint8_t stack[0x44];
reinterpret_cast<void (*)(void*)>(static_cast<uintptr_t>(0x2389c4))(stack);
void* r0 = reinterpret_cast<void* (*)()>(static_cast<uintptr_t>(0x245a60))();
uint8_t* r4 = static_cast<uint8_t*>(r0) + 0x50;
void* vt = *reinterpret_cast<void**>(r4);
reinterpret_cast<void (*)(void*)>(*reinterpret_cast<void**>(static_cast<uintptr_t>(reinterpret_cast<uintptr_t>(vt)) + 8))(r4);
uint8_t* r6 = stack;
uint16_t u = *reinterpret_cast<uint16_t*>(r5 + 0x20);
reinterpret_cast<void (*)(void*, uint32_t, int32_t)>(static_cast<uintptr_t>(0x242d9c))(r6, static_cast<uint32_t>(u), 1);
int32_t ok0 = reinterpret_cast<int32_t (*)(void*, void*)>(static_cast<uintptr_t>(0x24310c))(r6, sb);
if (ok0 == 0) {
  void* vt2 = *reinterpret_cast<void**>(r4);
  reinterpret_cast<void (*)(void*)>(*reinterpret_cast<void**>(static_cast<uintptr_t>(reinterpret_cast<uintptr_t>(vt2)) + 0xC))(r4);
  reinterpret_cast<void (*)(void*)>(static_cast<uintptr_t>(0x238b34))(stack);
  return 0;
}
reinterpret_cast<void (*)(void*, int32_t)>(static_cast<uintptr_t>(0x242d80))(r6, 0xE);
reinterpret_cast<void (*)(void*, void*, int32_t)>(static_cast<uintptr_t>(0x2343fc))(r6, r8, 4);
reinterpret_cast<void (*)(void*, int32_t)>(static_cast<uintptr_t>(0x1f7ed4))(r6, r7);
uint32_t base = *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(0x0021C074));
uint32_t val = *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(0x0021C070));
*reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(base) + 0x34u) = val;
if (r5[0x34] != 0) {
  int32_t ok = reinterpret_cast<int32_t (*)(void*, int32_t)>(static_cast<uintptr_t>(0x4843bc))(r5, 0x10);
  if (ok != 0) {
    void* vt3 = *reinterpret_cast<void**>(r4);
    reinterpret_cast<void (*)(void*)>(*reinterpret_cast<void**>(static_cast<uintptr_t>(reinterpret_cast<uintptr_t>(vt3)) + 0xC))(r4);
    uint32_t ret = reinterpret_cast<uint32_t (*)(void*, void*, void*)>(static_cast<uintptr_t>(0x1a0ecc))(r5, sb, stack);
    reinterpret_cast<void (*)(void*)>(static_cast<uintptr_t>(0x238b34))(stack);
    return ret;
  }
}
uint32_t ret2 = reinterpret_cast<uint32_t (*)(void*, void*, void*)>(static_cast<uintptr_t>(0x1a0ecc))(r5, sb, stack);
void* vt4 = *reinterpret_cast<void**>(r4);
reinterpret_cast<void (*)(void*)>(*reinterpret_cast<void**>(static_cast<uintptr_t>(reinterpret_cast<uintptr_t>(vt4)) + 0xC))(r4);
reinterpret_cast<void (*)(void*)>(static_cast<uintptr_t>(0x238b34))(stack);
return ret2;
}
