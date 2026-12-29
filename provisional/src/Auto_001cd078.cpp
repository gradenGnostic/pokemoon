// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_00234b20(void*);
void FUN_00234be0(void*, void*);
void FUN_00234b88(void*);
extern "C" uint32_t Auto_001cd078(int32_t arg0, uint32_t arg1, uint32_t arg2, void* arg3, uint32_t arg4) __asm__("Auto_001cd078");
extern "C" uint32_t Auto_001cd078(int32_t arg0, uint32_t arg1, uint32_t arg2, void* arg3, uint32_t arg4) {
void* self = (void*)(uintptr_t)arg0;
void* fp = *(void**)((uint8_t*)self + 0x48);
if (!fp) return 1;
uint8_t local[0x20];
FUN_00234b20(local);
uint32_t ok = ((uint32_t(*)(void*, void*, void*, uint32_t))fp)((uint8_t*)self + 0x4c, arg3, local, arg4);
if (ok) {
  FUN_00234be0(arg3, local);
  FUN_00234b88(local);
  return 1;
}
FUN_00234b88(local);
return 0;
}
