// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_00190d74(uint32_t*);
uint32_t* FUN_00236f84(uint32_t*);
uint32_t* FUN_001e8360(uint32_t*);
void FUN_001b9ee8(uint32_t*);
extern "C" void Auto_00223ca4(uint32_t* arg0) __asm__("Auto_00223ca4");
extern "C" void Auto_00223ca4(uint32_t* arg0) {
uint32_t* obj = (uint32_t*)*(const uint32_t*)((uintptr_t)arg0 + 0x74);
if (obj) {
  uint32_t* vt = (uint32_t*)*(const uint32_t*)obj;
  ((void (*)(uint32_t*))vt[1])(obj);
}
*(uint32_t*)arg0 = *(const uint32_t*)0x00223D34;
*(uint32_t*)((uintptr_t)arg0 + 0x68) = *(const uint32_t*)0x00223D34 + 0x4c;
FUN_00190d74((uint32_t*)*(const uint32_t*)((uintptr_t)arg0 + 0x150));
*(uint32_t*)((uintptr_t)arg0 + 0x124) = *(const uint32_t*)0x00223D38;
FUN_00190d74((uint32_t*)*(const uint32_t*)((uintptr_t)arg0 + 0x144));
uint32_t* p = (uint32_t*)((uintptr_t)arg0 + 0x13c);
p = FUN_00236f84(p);
p = (uint32_t*)((uintptr_t)p - 8);
p = FUN_00236f84(p);
p = (uint32_t*)((uintptr_t)p - 8);
p = FUN_00236f84(p);
p = (uint32_t*)((uintptr_t)p - 0x9c);
p = FUN_001e8360(p);
p = (uint32_t*)((uintptr_t)p - 0x14);
p = FUN_00236f84(p);
p = (uint32_t*)((uintptr_t)p - 0x7c);
FUN_001b9ee8(p);
}
