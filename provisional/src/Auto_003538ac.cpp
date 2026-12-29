// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_0035eb44(uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3);
void FUN_001074bc(uint32_t arg0, uint32_t arg1, uint32_t arg2);
void FUN_00358090(void* arg0);
void FUN_00352d28(void* arg0, uint32_t arg1);
void FUN_00301a70(void* arg0, void* arg1);
extern void* DAT_003539A0;
extern "C" void* Auto_003538ac(void* arg0, void* arg1) __asm__("Auto_003538ac");
extern "C" void* Auto_003538ac(void* arg0, void* arg1) {
if (*(uint8_t*)((uint8_t*)arg0 + 4) != 0) {
  if (*(void**)((uint8_t*)arg0 + 0x110) != 0) {
    FUN_0035eb44(0x22, 0, 0, 0);
  }
  if (*(void**)((uint8_t*)arg0 + 0x10) == 0) {
    FUN_001074bc(0, 0, 0);
  }
  if (*(void**)((uint8_t*)arg0 + 0x104) != 0) {
    FUN_00358090(*(void**)((uint8_t*)arg0 + 0x104));
    *(void**)((uint8_t*)arg0 + 0x104) = (void*)0;
  }
  uint32_t i = 0;
  while (i < *(uint32_t*)((uint8_t*)arg0 + 0xe8)) {
    FUN_00352d28(arg0, i);
    i = i + 1;
  }
  if (*(void**)((uint8_t*)arg0 + 0xe4) != 0) {
    FUN_00301a70(*(void**)((uint8_t*)arg0 + 0xe4), DAT_003539A0);
  }
  void* obj = *(void**)((uint8_t*)arg0 + 0x10);
  *(void**)((uint8_t*)arg0 + 0xe4) = (void*)0;
  *(uint32_t*)((uint8_t*)arg0 + 0xe8) = 0;
  if (obj != 0) {
    ((void (*)(void*))(*(void**)((uint8_t*)*(void**)obj + 8)))(obj);
    *(void**)((uint8_t*)arg0 + 0x10) = (void*)0;
  }
  *(void**)((uint8_t*)arg0 + 0x10c) = (void*)0;
  *(void**)((uint8_t*)arg0 + 0x108) = (void*)0;
  *(uint8_t*)((uint8_t*)arg0 + 4) = 0;
}
return arg0;
}
