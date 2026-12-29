// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_003ded8c(void* arg0);
void* FUN_003de5c4(void* arg0, void* arg1);
void* FUN_00357688(void* arg0);
void FUN_003df468(void* arg0, void* arg1);
extern "C" void Auto_004628fc(void* arg0, uint32_t arg1, void* arg2) __asm__("Auto_004628fc");
extern "C" void Auto_004628fc(void* arg0, uint32_t arg1, void* arg2) {
uint8_t sp[12];
if (*(uint8_t*)((uint8_t*)arg0 + 0x3c) == 0) {
  FUN_003ded8c(sp);
  void* t = FUN_003de5c4(sp, arg2);
  t = FUN_00357688(t);
  FUN_003df468(t, sp);
}
void* obj = *(void**)((uint8_t*)arg0 + 0x20);
if (obj != 0) {
  ((void (*)(void*))(*(void**)((uint8_t*)(*(void**)obj) + 4)))(obj);
}
}
