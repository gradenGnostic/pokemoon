// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" uint32_t Auto_003930ec(void* arg0, void* arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_003930ec");
extern "C" uint32_t Auto_003930ec(void* arg0, void* arg1, uint32_t arg2, uint32_t arg3) {
uint8_t* self = (uint8_t*)arg0;
uint32_t state = *(uint32_t*)(self + 0x2C);
void* obj;
if (state == 0U) {
  uint32_t t = ((uint32_t(*)(void*))(uintptr_t)0x0010F1E4U)(*(void**)(self + 0x24));
  if (t == 0x19U) {
    obj = *(void**)(self + 0x5C);
    *(uint32_t*)(self + 0x2C) = *(uint32_t*)(self + 0x2C) + 1U;
    if (obj) { (*(void(**)(void*))(*(uint32_t*)obj))(obj); }
    return 1U;
  }
  t = ((uint32_t(*)(void*))(uintptr_t)0x0010F1E4U)(*(void**)(self + 0x24));
  if (t == 0x1AU) {
    *(uint32_t*)(self + 0x2C) = *(uint32_t*)(self + 0x2C) + 1U;
    return 1U;
  }
  t = ((uint32_t(*)(void*))(uintptr_t)0x0010F1E4U)(*(void**)(self + 0x24));
  if (t == 0x1BU) {
    obj = *(void**)(self + 0x5C);
    if (obj) {
      uint8_t* vt = *(uint8_t**)obj;
      ((void(*)(void*,uint32_t))*(void**)(vt + 4))(obj, 0x1BU);
    } else {
      uint32_t local;
      void* a = *(void**)(self + 0x24);
      uint32_t m = *(uint32_t*)((uint8_t*)a + 0x50);
      ((void(*)(uint32_t,void*,void*,uint32_t))(uintptr_t)0x00374DD4U)(0x1BU, arg1, (void*)&local, m);
    }
    *(uint32_t*)(self + 0x2C) = *(uint32_t*)(self + 0x2C) + 1U;
    return 1U;
  }
  return 0U;
}
if (state == 1U) {
  return 1U;
}
return 0U;
}
