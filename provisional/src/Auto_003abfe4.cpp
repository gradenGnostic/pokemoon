// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void* FUN_003ad9d8(void*);
extern "C" void FUN_001076a8(void);
extern "C" void* FUN_00105500(uint32_t, void*);
extern "C" void* FUN_003a9278(void*, void*, void*);
extern "C" void FUN_00107730(void*);
extern void* GLOBAL_003ac03c;
extern void* GLOBAL_003ac040;
extern "C" void Auto_003abfe4(uint32_t* arg0) __asm__("Auto_003abfe4");
extern "C" void Auto_003abfe4(uint32_t* arg0) {
void* r4 = FUN_003ad9d8((void*)arg0);
FUN_001076a8();
if (GLOBAL_003ac03c == 0) {
  void* r0 = FUN_00105500(0x4c, (void*)arg0);
  if (r0 != 0) {
    void* r2 = GLOBAL_003ac040;
    r0 = FUN_003a9278(r0, (void*)arg0, r2);
  }
  GLOBAL_003ac03c = r0;
}
FUN_00107730(r4);
}
