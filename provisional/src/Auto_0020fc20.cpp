// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t DAT_0020fc50;
extern uint8_t* PTR_0020fc54;
void FUN_00242098(void*);
void FUN_002302d8(void*);
extern "C" void Auto_0020fc20(void* arg0) __asm__("Auto_0020fc20");
extern "C" void Auto_0020fc20(void* arg0) {
*(uint32_t*)arg0 = DAT_0020fc50;
if (PTR_0020fc54[1] == 0) {
  void* v = *(void**)((uint8_t*)arg0 + 0x40);
  FUN_00242098(v);
}
FUN_002302d8(arg0);
}
