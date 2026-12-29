// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_00371420(void*);
void FUN_00371448(void*);
void FUN_0036e7a8(int, uint32_t*);
void FUN_00581e58(void*, void*, uint32_t);
extern "C" int32_t Auto_0036f72c(int32_t arg0, uint32_t* arg1) __asm__("Auto_0036f72c");
extern "C" int32_t Auto_0036f72c(int32_t arg0, uint32_t* arg1) {
void* lock = *(void**)(uintptr_t)0x0036F7AC;
void* obj = *(void**)(uintptr_t)0x0036F7B0;
uint32_t constant = *(uint32_t*)(uintptr_t)0x0036F7B4;
FUN_00371420(lock);
uint32_t result_value = 0;
FUN_0036e7a8(arg0, arg1);
{
  uint8_t* object = *(uint8_t**)obj;
  void (*method)(void*) = *(void (**)(void*))(object + 8);
  method(obj);
  {
    uint8_t buffer[8];
    *(uint32_t*)(buffer + 0) = constant;
    *(void**)(buffer + 4) = *(void**)((uint8_t*)obj + 4);
    FUN_00581e58(&result_value, buffer, 0xFFFFFFFFu);
  }
}
FUN_00371448(lock);
return (int)result_value;
}
