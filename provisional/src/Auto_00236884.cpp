// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern int32_t FUN_002367c8(uint8_t* arg0, int32_t arg1, uint32_t arg2, uint32_t arg3);
extern "C" int32_t Auto_00236884(uint8_t* arg0, uint8_t* arg1, uint32_t arg2) __asm__("Auto_00236884");
extern "C" int32_t Auto_00236884(uint8_t* arg0, uint8_t* arg1, uint32_t arg2) {
uint8_t v5 = *(uint8_t*)(arg1 + 0x1d);
if (v5 != 0) {
  uint32_t obj = *(uint32_t*)(arg0 + 0x3c);
  uint32_t vt = *(uint32_t*)(uintptr_t)obj;
  ((void (*)(uint32_t, uint32_t))(uintptr_t)*(uint32_t*)((uint8_t*)(uintptr_t)vt + 0x28))(obj, (uint32_t)v5);
}
int32_t r = FUN_002367c8(arg0, (int32_t)(*(uint32_t*)(arg1 + 0x18) + *(uint32_t*)(arg1 + 0x0c)), *(uint32_t*)(arg1 + 0x10), arg2);
if (v5 != 0) {
  uint32_t obj = *(uint32_t*)(arg0 + 0x3c);
  uint32_t vt = *(uint32_t*)(uintptr_t)obj;
  ((void (*)(uint32_t, uint32_t))(uintptr_t)*(uint32_t*)((uint8_t*)(uintptr_t)vt + 0x28))(obj, 0x40);
}
return r;
}
