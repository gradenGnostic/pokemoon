// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_0047b408(void*);
uint32_t FUN_00483fb0(void*);
void FUN_001076a8(void*);
void FUN_00107730(void*);
extern "C" void Auto_003f8168(void* arg0) __asm__("Auto_003f8168");
extern "C" void Auto_003f8168(void* arg0) {
if (*reinterpret_cast<void**>((uintptr_t)arg0 + 0x138) == 0) return;
uint8_t buf[16];
FUN_0047b408(buf);
if (FUN_00483fb0(buf) == 0) return;
void* r6 = reinterpret_cast<void*>((uintptr_t)arg0 + 0x1a8);
FUN_001076a8(r6);
for (uint32_t i = 0; i < 4; ++i) {
  void** arr = reinterpret_cast<void**>((uintptr_t)arg0 + 0x1c4);
  void* obj = arr[i];
  if (obj != 0) {
    void** vt = *reinterpret_cast<void***>(obj);
    reinterpret_cast<void(*)(void*)>(vt[0])(obj);
  }
}
FUN_00107730(r6);
}
