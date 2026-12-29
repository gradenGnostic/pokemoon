// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t DAT_0054b320;
extern uint32_t DAT_0054b324;
uint32_t FUN_00214188(uint32_t, uint32_t*);
uint32_t FUN_002feaa8(void*);
extern "C" uint32_t* Auto_0054b2cc(uint32_t* arg0) __asm__("Auto_0054b2cc");
extern "C" uint32_t* Auto_0054b2cc(uint32_t* arg0) {
arg0[0] = DAT_0054b320;
FUN_00214188(DAT_0054b324, arg0);
uint32_t* p = (uint32_t*)(uintptr_t)arg0[2];
if (p != 0) {
  uint32_t* q = p - 2;
  uint32_t fn = *q;
  if (fn != 0) ((void(*)(void*))(uintptr_t)fn)((void*)q);
  else FUN_002feaa8((void*)q);
  arg0[2] = 0;
}
return arg0;
}
