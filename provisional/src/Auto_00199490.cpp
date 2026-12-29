// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t FUN_002367c8(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3);
extern "C" uint32_t Auto_00199490(void* arg0, void* arg1, uint32_t arg2) __asm__("Auto_00199490");
extern "C" uint32_t Auto_00199490(void* arg0, void* arg1, uint32_t arg2) {
uint8_t* a0 = (uint8_t*)arg0;
uint8_t* a1 = (uint8_t*)arg1;
uint32_t r;
if (*(uint32_t*)(a1 + 0x10) == 0) return 0;
{
  uint8_t flag = *(uint8_t*)(a1 + 0x1D);
  if (flag != 0) {
    uint8_t* obj = *(uint8_t**)(a0 + 0x3C);
    uint8_t* vt = *(uint8_t**)obj;
    ((void (*)(void*, uint32_t))*(uintptr_t*)(vt + 0x28))(obj, (uint32_t)flag);
  }
  r = FUN_002367c8(arg0, *(uint32_t*)(a1 + 0x18) + *(uint32_t*)(a1 + 0x0C), *(uint32_t*)(a1 + 0x10), arg2);
  if (flag != 0) {
    uint8_t* obj = *(uint8_t**)(a0 + 0x3C);
    uint8_t* vt = *(uint8_t**)obj;
    ((void (*)(void*, uint32_t))*(uintptr_t*)(vt + 0x28))(obj, 0x40u);
  }
  if (*(uint8_t*)(a0 + 0x40) == 0) {
    *(uint8_t*)(a0 + 4) = 3;
  }
}
return r;
}
