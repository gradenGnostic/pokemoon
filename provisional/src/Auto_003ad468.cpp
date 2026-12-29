// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void* FUN_003ad9d8(void*);
extern "C" void FUN_001076a8(void);
extern "C" void* FUN_00105500(uint32_t, void*);
extern "C" void* FUN_003ab79c(void*, void*, void*);
extern "C" void FUN_00107730(void*);
extern void* GLOBAL_003ad4c0;
extern "C" void Auto_003ad468(uint32_t* arg0, uint32_t* arg1) __asm__("Auto_003ad468");
extern "C" void Auto_003ad468(uint32_t* arg0, uint32_t* arg1) {
void* r4 = FUN_003ad9d8((void*)arg0);
FUN_001076a8();
if (GLOBAL_003ad4c0 == 0) {
  void* r0 = FUN_00105500(0x28, (void*)arg0);
  if (r0 != 0) {
    r0 = FUN_003ab79c(r0, (void*)arg0, (void*)arg1);
  }
  GLOBAL_003ad4c0 = r0;
}
FUN_00107730(r4);
}
