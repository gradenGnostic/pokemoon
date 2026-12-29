// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_001074bc(uint32_t arg0, uint32_t arg1, uint32_t arg2);
void* FUN_00105500(uint32_t arg0, uint32_t arg1);
void* FUN_0035f274(void* arg0, void* arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4);
void* FUN_0035f234(void* arg0, void* arg1);
extern void* PTR_0043F948;
extern "C" void* Auto_0043f884(void* arg0, void* arg1, uint32_t arg2, void* arg3, float arg4) __asm__("Auto_0043f884");
extern "C" void* Auto_0043f884(void* arg0, void* arg1, uint32_t arg2, void* arg3, float arg4) {
if (((uint8_t*)arg0)[0x15] != 0u) FUN_001074bc(0u, 0u, 0u);
((uint8_t*)arg0)[0x15] = (uint8_t)arg2;
uint8_t* obj = (uint8_t*)FUN_00105500(0x14u, (uint32_t)(uintptr_t)arg3);
if (obj != 0) {
  *(uint32_t*)(obj + 0x10) = 0u;
  *(void**)obj = PTR_0043F948;
  *(void**)(obj + 4) = arg0;
  *(float*)(obj + 8) = arg4;
  *(uint32_t*)(obj + 0x0C) = (uint32_t)(uintptr_t)arg3;
  void* inner = FUN_00105500(8u, (uint32_t)(uintptr_t)arg3);
  if (inner != 0) inner = FUN_0035f274(inner, obj, *(uint32_t*)(obj + 0x0C), 1u, 0x1000u);
  *(void**)(obj + 0x10) = inner;
}
*(void**)((uint8_t*)arg0 + 0x18) = obj;
return FUN_0035f234(*(void**)(obj + 0x10), arg1);
}
