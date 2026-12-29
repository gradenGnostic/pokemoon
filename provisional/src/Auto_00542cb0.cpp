// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_005771c8(void* arg0, void* arg1, void* arg2);
extern "C" void Auto_00542cb0(void* arg0) __asm__("Auto_00542cb0");
extern "C" void Auto_00542cb0(void* arg0) {
void* l_self = arg0;
void* l_m = (uint8_t*)l_self + 0x10;
void** l_vt = *(void***)l_m;
((void (*)(void*))l_vt[2])(l_m);
while (*(uint32_t*)((uint8_t*)l_self + 0x4c) != 0) {
  uint32_t l_val = *(uint32_t*)(*(uint8_t**)((uint8_t*)l_self + 0x48) + 8);
  void* l_tmp = (void*)0;
  uint32_t l_sp[2];
  l_sp[0] = l_val;
  l_tmp = (void*)l_sp;
  FUN_005771c8(&l_sp[1], (uint8_t*)l_self + 0x38, l_sp);
}
((void (*)(void*))(*(void***)l_m)[3])(l_m);
return;
}
