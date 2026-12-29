// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void* DAT_00548548;
extern "C" void* DAT_0054854C;
extern "C" uint32_t DAT_00548550;
extern "C" void FUN_00214188(void*, void*);
extern "C" void FUN_00190d74(void*);
extern "C" void* FUN_002142a4(void*);
extern "C" void* Auto_005484b4(void* arg0) __asm__("Auto_005484b4");
extern "C" void* Auto_005484b4(void* arg0) {
*(void**)arg0 = DAT_00548548;
FUN_00214188(DAT_0054854C, arg0);
void* arr = *(void**)((uint8_t*)arg0 + 8);
if (arr != 0) {
  uint32_t i = 0;
  while (i < DAT_00548550) {
    void* slot = (void*)((uint8_t*)arr + (uintptr_t)i * 20);
    void* obj = *(void**)slot;
    ((void(*)(void*))*(void**)obj)(slot);
    ++i;
  }
  FUN_00190d74(arr);
  *(void**)((uint8_t*)arg0 + 8) = 0;
}
return FUN_002142a4(arg0);
}
