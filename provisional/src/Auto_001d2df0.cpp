// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void FUN_001d3840(void*, int32_t);
extern "C" int32_t FUN_00479224(void*, void*, int32_t);
extern "C" void* FUN_00232050(void);
extern "C" void* FUN_001e12d4(void*, void*);
extern "C" void FUN_0017c1c0(void*, uint32_t, void*, uint32_t);
extern "C" void FUN_00230218(void*, uint32_t);
extern "C" void* DAT_001d2ef0;
extern "C" void* DAT_001d2ef4;
extern "C" void* DAT_001d2ef8;
extern "C" void Auto_001d2df0(void* arg0) __asm__("Auto_001d2df0");
extern "C" void Auto_001d2df0(void* arg0) {
FUN_001d3840(arg0, 1);
void* p = *(void**)((uint8_t*)arg0 + 0x1ac);
int32_t found = FUN_00479224((uint8_t*)p + 8, DAT_001d2ef0, 0);
if (found != 0) {
  p = *(void**)((uint8_t*)arg0 + 0x1ac);
  void* obj = *(void**)((uint8_t*)arg0 + 0x78);
  void* r6 = (void*)(uintptr_t)FUN_00479224((uint8_t*)p + 8, DAT_001d2ef0, 0);
  if (*(void**)((uint8_t*)obj + 4) != 0) {
    if (*(void**)((uint8_t*)obj + 0x78) != 0) {
      void* o = *(void**)((uint8_t*)obj + 4);
      void** vt = *(void***)o;
      void (*fn)(void*, void*, void*) = reinterpret_cast<void(*)(void*, void*, void*)>(vt[31]);
      fn(o, *(void**)((uint8_t*)obj + 0x78), obj);
    }
    if (r6 != 0) {
      void* o = *(void**)((uint8_t*)obj + 4);
      void** vt = *(void***)o;
      void (*fn)(void*, void*, void*) = reinterpret_cast<void(*)(void*, void*, void*)>(vt[30]);
      fn(o, r6, obj);
    }
  }
  *(void**)((uint8_t*)obj + 0x78) = r6;
}
void* slot = *(void**)((uint8_t*)arg0 + 0x184);
void* oldObj = *(void**)((uint8_t*)arg0 + 0x78);
*(void**)slot = oldObj;
*(void**)((uint8_t*)arg0 + 0x78) = 0;
void* ctx = FUN_00232050();
void* node = *(void**)((uint8_t*)ctx + 0x10);
void* res = FUN_001e12d4(node, *(void**)((uint8_t*)arg0 + 0x178));
if (res != 0) {
  uintptr_t tmp[3] = { (uintptr_t)DAT_001d2ef4, (uintptr_t)DAT_001d2ef8, 0x73 };
  FUN_0017c1c0(res, 2u, tmp, 1u);
}
FUN_00230218(arg0, 5u);
}
