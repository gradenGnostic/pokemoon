// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_00341cd4(void* arg0);
void FUN_00342d78(void* arg0, int32_t arg1, uint32_t arg2, uint32_t arg3);
extern "C" void Auto_00342118(uint32_t* arg0, int32_t arg1, uint32_t arg2, uint32_t arg3, int32_t arg4) __asm__("Auto_00342118");
extern "C" void Auto_00342118(uint32_t* arg0, int32_t arg1, uint32_t arg2, uint32_t arg3, int32_t arg4) {
uint32_t v_local[4];
uint32_t v0;
FUN_00341cd4(v_local);
if (*(uint32_t*)((uint8_t*)arg1 + 0x1c) > arg2) {
  if (*(uint8_t*)((uint8_t*)arg1 + 0x0c) == 0xfe) {
    uint8_t* obj = *(uint8_t**)((uint8_t*)arg1 + 0x10);
    uint32_t (**vptr)(uint8_t*, uint32_t, uint32_t) = *(uint32_t (***)(uint8_t*, uint32_t, uint32_t))obj;
    v0 = vptr[9](obj, arg2, arg3);
  } else {
    uint8_t* base = *(uint8_t**)((uint8_t*)arg1 + 0x18);
    uint32_t idx = arg2 * 12u + 8u;
    v0 = *(uint32_t*)(base + idx);
  }
  FUN_00342d78(&v_local[2], arg1, v0 + (uint32_t)arg4, 0);
  v_local[0] = v_local[0] | v_local[2];
  v_local[1] = v_local[1] | v_local[3];
} else {
  v_local[0] = v_local[0] | 0x20000u;
}
arg0[0] = v_local[0];
arg0[1] = v_local[1];
}
