// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_002b91d0(void* arg0);
void FUN_002b9168(void* arg0);
uint32_t FUN_002b922c(void* arg0, void* arg1, uint32_t arg2, uint32_t arg3, float arg4);
void FUN_002bcd44(void* arg0, void* arg1);
extern "C" void* Auto_002bcb70(void* arg0, void* arg1, uint32_t arg2, uint32_t arg3, float arg4) __asm__("Auto_002bcb70");
extern "C" void* Auto_002bcb70(void* arg0, void* arg1, uint32_t arg2, uint32_t arg3, float arg4) {
uint8_t* self = (uint8_t*)arg0;
if ((*(int32_t*)(self + 0x1c) - *(int32_t*)(self + 0x20)) >= *(int32_t*)(self + 0x10)) {
  if (*(uint32_t*)(self + 4) == 0) return (void*)0;
  uint8_t* node = *(uint8_t**)(self + 8);
  uint8_t* old = node - 0x58;
  if (*(int32_t*)(old + 0x40) > (int32_t)arg2) return (void*)0;
  uint32_t fn = *(uint32_t*)(old + 0x0c);
  uint32_t ctx = *(uint32_t*)(old + 0x10);
  uint32_t keep = *(uint32_t*)(old + 8);
  FUN_002b91d0((void*)old);
  FUN_002b9168((void*)old);
  if (fn != 0) ((void (*)(void*, uint32_t, uint32_t))(uintptr_t)fn)((void*)old, 2u, ctx);
  if (keep == 0) return (void*)0;
}
uint8_t* obj = *(uint8_t**)(self + 0x14) - 0x58;
if (FUN_002b922c((void*)obj, arg1, arg2, arg3, arg4) == 0) return (void*)0;
*(uint32_t*)(obj + 0x40) = arg2 & 0xffu;
FUN_002bcd44((void*)self, (void*)obj);
return (void*)obj;
}
