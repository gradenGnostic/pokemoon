// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_00224294(void*, int32_t, void*);
int32_t FUN_00483f30(void*, void*, int32_t);
void FUN_001b9e24(void*, void*);
extern uintptr_t g_00224620;
extern uintptr_t g_00224628;
extern uint8_t g_00224624[];
extern "C" void Auto_0022456c(void* arg0) __asm__("Auto_0022456c");
extern "C" void Auto_0022456c(void* arg0) {
uint8_t* self = (uint8_t*)arg0;
uint8_t mode = self[0x110];
if (mode != 2) {
  uint32_t tmp[3];
  uint32_t* src = (uint32_t*)(self + 0x138);
  tmp[0] = src[0]; tmp[1] = src[1]; tmp[2] = src[2];
  FUN_00224294(self, 3, tmp);
} else {
  uintptr_t sp[6] = {0};
  sp[0] = 1;
  if (FUN_00483f30(*(void**)(self + 0x198), sp, 1)) {
    uintptr_t* data = (uintptr_t*)g_00224620;
    sp[2] = g_00224628;
    sp[3] = data[0];
    sp[4] = data[1];
    sp[5] = (uintptr_t)g_00224624;
    FUN_001b9e24(self, sp + 2);
  } else {
    uintptr_t* src = (uintptr_t*)(self + 0x138);
    uintptr_t* dst = sp + 1;
    dst[0] = src[0]; dst[1] = src[1]; dst[2] = src[2];
    FUN_00224294(self, mode, sp + 1);
  }
}
}
