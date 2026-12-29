// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_001048b4(uint32_t, uint32_t);
void FUN_00396e94(void*);
void FUN_00154f30(void*);
uint32_t FUN_00396ec0(void*);
int32_t FUN_0049e5bc(void*);
void* FUN_00107374(int32_t);
void FUN_001074bc(void*, void*, void*);
void FUN_00397044(void*, void*, void*);
extern "C" void Auto_0038afac(void* arg0, void* arg1) __asm__("Auto_0038afac");
extern "C" void Auto_0038afac(void* arg0, void* arg1) {
uint8_t* self = (uint8_t*)arg0;
uint8_t* other = (uint8_t*)arg1;
if (*(uint32_t*)(self + 0x5a4) == 0) {
  uint8_t* t = (uint8_t*)(uintptr_t)*(uint32_t*)(other + 0x24);
  *(uint32_t*)(self + 0x5a4) = *(uint32_t*)(t + 0x54);
}
void* r6 = (void*)(uintptr_t)*(uint32_t*)(other + 0x2c);
if (r6 != 0) {
  uint32_t c = *(const uint32_t*)(uintptr_t)0x0038B0B4;
  if (*(uint32_t*)(self + 0x59c) == c) {
    void* tmp = FUN_001048b4(c, *(uint32_t*)(self + 0x59c));
    uint8_t* a = (uint8_t*)(uintptr_t)*(uint32_t*)((uint8_t*)tmp + 0x24);
    uint8_t* b = (uint8_t*)(uintptr_t)*(uint32_t*)(a + 0xcc);
    uint8_t* d = (uint8_t*)(uintptr_t)*(uint32_t*)(b + 0xc);
    uint32_t unused = *(uint32_t*)(d + 0x30c);
    (void)unused;
  }
  uint8_t* p = (uint8_t*)(uintptr_t)*(uint32_t*)((uint8_t*)r6 + 0x170);
  *(uint8_t*)(self + 0x5d4) = *(uint8_t*)(p + 0x2f);
}
uint8_t* o24 = (uint8_t*)(uintptr_t)*(uint32_t*)(other + 0x24);
FUN_00396e94((void*)(uintptr_t)*(uint32_t*)(o24 + 0xd8));
if (*(uint32_t*)(self + 0x594) & 0x400) {
  uint8_t* p20 = (uint8_t*)(uintptr_t)*(uint32_t*)(self + 0x20);
  FUN_00154f30((void*)p20);
}
if (!(*(uint32_t*)(self + 0x1c) & 2)) {
  uint8_t* o24b = (uint8_t*)(uintptr_t)*(uint32_t*)(other + 0x24);
  uint32_t res = FUN_00396ec0((void*)(uintptr_t)*(uint32_t*)(o24b + 0xd8));
  *(uint32_t*)(self + 0x5cc) = res;
}
if (*(uint32_t*)(self + 0x1c) & 0x400) {
  uint8_t* o24c = (uint8_t*)(uintptr_t)*(uint32_t*)(other + 0x24);
  int32_t r = FUN_0049e5bc((void*)(uintptr_t)*(uint32_t*)(o24c + 0xd8));
  if (r != 0) return;
  FUN_001074bc((void*)0, (void*)0, (void*)0);
  return;
} else {
  void* a1 = FUN_00107374(0xb);
  void* a2 = FUN_00107374(9);
  uint8_t* o24d = (uint8_t*)(uintptr_t)*(uint32_t*)(other + 0x24);
  void* obj = (void*)(uintptr_t)*(uint32_t*)(o24d + 0xd8);
  FUN_00397044(obj, a1, a2);
  return;
}
}
