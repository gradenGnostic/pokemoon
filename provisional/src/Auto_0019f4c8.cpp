// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
typedef void (*FUN_0019f4c8_vfn)(void*);
extern "C" void Auto_0019f4c8(void* arg0) __asm__("Auto_0019f4c8");
extern "C" void Auto_0019f4c8(void* arg0) {
FUN_0019f4c8_vfn* vt = *(FUN_0019f4c8_vfn**)arg0;
vt[2](arg0);
while (*(uint8_t*)((uint8_t*)arg0 + 0x2c) == 0) {
  vt = *(FUN_0019f4c8_vfn**)arg0;
  vt[4](arg0);
}
vt = *(FUN_0019f4c8_vfn**)arg0;
vt[3](arg0);
}
