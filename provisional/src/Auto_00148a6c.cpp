// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_00148b68(void*);
uint32_t FUN_0013ca44(void*, void*, void*, void*);
uint32_t FUN_0013d354(void*, void*, void*, void*);
extern uint8_t* PTR_00148af4;
extern uint32_t DAT_00148af0;
extern uint8_t* PTR_00148af8_obj;
extern uint8_t* PTR_00148afc;
extern uint8_t* PTR_00148b00;
extern "C" uint32_t Auto_00148a6c(void* arg0, void* arg1, void* arg2) __asm__("Auto_00148a6c");
extern "C" uint32_t Auto_00148a6c(void* arg0, void* arg1, void* arg2) {
FUN_00148b68(arg0);
*(uint32_t*)(PTR_00148af4 + 8) = DAT_00148af0;
if (*(uint32_t*)(PTR_00148af8_obj + 8) == 0) {
  uint8_t* p = PTR_00148afc;
  *(uint32_t*)(p + 0) = (uint32_t)*(uint16_t*)((uint8_t*)arg1 + 0);
  *(uint32_t*)(p + 4) = (uint32_t)*(uint16_t*)((uint8_t*)arg1 + 2);
  *(uint32_t*)(p + 8) = *(uint32_t*)((uint8_t*)arg1 + 4);
  if (FUN_0013ca44(p, p + 12, arg0, (uint8_t*)arg1 + 8) == 0) return 0;
}
{
  uint8_t* b = PTR_00148b00;
  uint32_t r = FUN_0013d354(arg0, b - 0x60, b, arg2);
  if (r != 0) return 1;
  return 0;
}
}
