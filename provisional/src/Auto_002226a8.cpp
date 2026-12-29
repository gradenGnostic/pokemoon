// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_0053e594(void* arg0, void* arg1);
void FUN_00240c90(void* arg0, void* arg1);
extern uintptr_t DAT_00222730[];
extern uint32_t DAT_0022272C;
extern "C" void Auto_002226a8(uint32_t arg0, void* arg1, void* arg2) __asm__("Auto_002226a8");
extern "C" void Auto_002226a8(uint32_t arg0, void* arg1, void* arg2) {
uint32_t tmp[4];
FUN_0053e594(arg1, tmp);
uint32_t v = tmp[0] & 0x7FFFu;
if (v != 0 && v <= 6) {
  uintptr_t fnp = DAT_00222730[v - 1];
  if (fnp != 0) {
    ((void (*)(void*, void*))fnp)(arg1, arg2);
    return;
  }
} else {
  uint32_t lit = DAT_0022272C;
  uint8_t obj[16];
  FUN_00240c90(obj, &lit);
}
}
