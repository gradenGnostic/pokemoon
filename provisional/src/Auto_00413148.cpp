// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_00413148(void* arg0, uint32_t arg1, uint32_t arg2, int32_t arg3, float arg4, void* arg5) __asm__("Auto_00413148");
extern "C" void Auto_00413148(void* arg0, uint32_t arg1, uint32_t arg2, int32_t arg3, float arg4, void* arg5) {
void* self = arg0;
uint32_t param2 = arg1;
uint32_t param3 = arg2;
int32_t param4 = arg3;
float param5 = arg4;
void* param6 = arg5;
void** base_field = *(void***)((uint8_t*)self + 0xc);
void* slot_addr = (void*)((uint8_t*)base_field + param4 * 4 - 4);
void* slot_val = *(void**)slot_addr;
if (slot_val == 0) {
  uint32_t chk = ((uint32_t(*)(void*,void*))0x497524)(param6, slot_addr);
  if (chk != 0) {
    uint8_t stack[0x80];
    uint32_t i = 0;
    while (i < 0x80) { stack[i] = 0; ++i; }
    ((void(*)(void*,void*,uint32_t,uint32_t,int32_t,float))0x413290)(stack + 0x44, self, param2, param3, param4, param5);
    i = 0;
    while (i < 8) {
      ((uint32_t*)(stack + 8))[i] = ((uint32_t*)(stack + 0x44))[i];
      ++i;
    }
    i = 0;
    while (i < 7) {
      ((uint32_t*)(stack + 0x28))[i] = ((uint32_t*)(stack + 0x64))[i];
      ++i;
    }
    ((void(*)(void*,void*))0x33f960)(param6, stack + 8);
  }
}
}
