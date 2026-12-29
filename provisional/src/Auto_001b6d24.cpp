// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
int32_t FUN_00543010(void*);
void FUN_002488e0(void*, void*, uint32_t);
extern "C" void Auto_001b6d24(void* arg0, uint32_t* arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_001b6d24");
extern "C" void Auto_001b6d24(void* arg0, uint32_t* arg1, uint32_t arg2, uint32_t arg3) {
void* r4base = *reinterpret_cast<void**>(static_cast<uintptr_t>(0x1B6DF8));
uint8_t flag = *reinterpret_cast<uint8_t*>(*reinterpret_cast<uintptr_t*>(static_cast<uintptr_t>(0x1B6DFC)));
void* r0;
if (flag != 0) {
  void* t = *reinterpret_cast<void**>(*reinterpret_cast<uintptr_t*>(static_cast<uintptr_t>(0x1B6E00)));
  t = *reinterpret_cast<void**>(t);
  int32_t idx = FUN_00543010(t);
  if (idx != 0) {
    void* base = *reinterpret_cast<void**>(static_cast<uint8_t*>(r4base) + 8);
    r0 = static_cast<uint8_t*>(base) + (idx << 2);
    void* r1 = *reinterpret_cast<void**>(r0);
    uint32_t val = *arg1 >> 22;
    uint32_t r2v = *reinterpret_cast<uint32_t*>(r1);
    if (r2v > val) {
      r1 = *reinterpret_cast<void**>(static_cast<uint8_t*>(r1) + 4);
      r0 = *reinterpret_cast<void**>(static_cast<uint8_t*>(r1) + (val << 2));
    } else {
      r0 = 0;
    }
  } else {
    r0 = static_cast<uint8_t*>(r4base) + 0xC;
  }
} else {
  r0 = static_cast<uint8_t*>(r4base) + 0xC;
}
void* ip = *reinterpret_cast<void**>(static_cast<uint8_t*>(arg0) + 0x38);
uint32_t key = *reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(r0) + 8);
void* cur = *reinterpret_cast<void**>(static_cast<uint8_t*>(ip) + 4);
void* parent = ip;
while (cur != 0) {
  uint32_t r3 = *reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(cur) + 0x10);
  if (r3 >= key) { parent = cur; cur = *reinterpret_cast<void**>(static_cast<uint8_t*>(cur) + 8); }
  else { cur = *reinterpret_cast<void**>(static_cast<uint8_t*>(cur) + 0x0C); }
}
if (parent != ip) {
  uint32_t keyval = *reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(parent) + 0x10);
  if (keyval > key) parent = ip;
}
if (parent != ip) {
  uint32_t r2param = *arg1;
  void* ptr = *reinterpret_cast<void**>(static_cast<uint8_t*>(parent) + 0x14);
  uint32_t local = r2param;
  FUN_002488e0(ptr, &local, r2param);
}
}
