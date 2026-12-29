// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_0025292c(void*, uint32_t);
void FUN_00479040(void*, void*);
void FUN_00236f84(void*);
extern "C" void Auto_00252b98(uint32_t arg0, uint32_t arg1, int32_t* arg2, uint32_t arg3) __asm__("Auto_00252b98");
extern "C" void Auto_00252b98(uint32_t arg0, uint32_t arg1, int32_t* arg2, uint32_t arg3) {
uint8_t* p2 = (uint8_t*)arg2;
uint8_t* p6 = p2 + 0xc;
uint8_t* p7 = p2 + 0x74;
FUN_0025292c(p6, arg0);
FUN_0025292c(p7, arg1);
if (arg1 != 0) {
  uint16_t r0 = *(uint16_t*)(p2 + 8);
  if (r0 != (uint16_t)arg1) {
    *(uint16_t*)(p2 + 0xa) = r0;
    *(uint16_t*)(p2 + 8) = (uint16_t)arg1;
  }
}
void* vt = *(void**)p2;
int32_t (*fn)(void*) = reinterpret_cast<int32_t(*)(void*)>(*(void**)((uint8_t*)vt + 8));
void* res = reinterpret_cast<void*>(static_cast<uintptr_t>(fn(p2)));
if (res != 0) {
  uint8_t buf[12];
  FUN_00479040(buf, p6);
  void* obj2 = res;
  void* vt2 = *(void**)obj2;
  void (*fn2)(void*, void*) = reinterpret_cast<void(*)(void*, void*)>(*(void**)((uint8_t*)vt2 + 0x2c));
  fn2(obj2, buf);
  FUN_00236f84(buf);
}
}
