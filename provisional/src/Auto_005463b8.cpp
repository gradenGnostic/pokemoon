// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void* DAT_00546440;
extern "C" void* DAT_00546444;
extern "C" uint32_t DAT_00546448;
extern "C" void* DAT_0054644C;
extern "C" void FUN_00214188(void*, void*);
extern "C" void FUN_00190d74(void*);
extern "C" void* FUN_002142a4(void*);
extern "C" void* Auto_005463b8(void* arg0) __asm__("Auto_005463b8");
extern "C" void* Auto_005463b8(void* arg0) {
*(void**)arg0 = DAT_00546440;
FUN_00214188(DAT_00546444, arg0);
void* arr = *(void**)((uint8_t*)arg0 + 8);
if (arr != 0) {
  uint32_t i = 0;
  while (i < DAT_00546448) {
    void* slot = (void*)((uint8_t*)arr + (uintptr_t)i * 24);
    void* obj = *(void**)slot;
    ((void(*)(void*))*(void**)obj)(slot);
    ++i;
  }
  FUN_00190d74(arr);
  *(void**)((uint8_t*)arg0 + 8) = 0;
}
*(void**)((uint8_t*)arg0 + 0x28) = DAT_0054644C;
*(void**)((uint8_t*)arg0 + 0x10) = DAT_0054644C;
return FUN_002142a4(arg0);
}
