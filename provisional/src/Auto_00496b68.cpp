// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_00341cd4(void*);
int32_t FUN_0047555c(void*, void*);
void FUN_00105b38(void);
extern "C" uint32_t Auto_00496b68(uint32_t* arg0, void* arg1, uint32_t* arg2) __asm__("Auto_00496b68");
extern "C" uint32_t Auto_00496b68(uint32_t* arg0, void* arg1, uint32_t* arg2) {
uint32_t* out64 = arg0;
void* obj = arg1;
uint32_t* out3 = arg2;
uint32_t local[4];
FUN_00341cd4(local + 2);
void* field4 = *(void**)((uint8_t*)obj + 4);
void* vtable = *(void**)field4;
int r = ((int(*)(void*))(*(void**)((uint8_t*)vtable + 8)))(field4);
if (r != 2) {
  local[2] |= 0x100000u;
  out64[0] = local[2];
  out64[1] = local[3];
  return local[2];
}
int st = FUN_0047555c((uint8_t*)obj + 0x18, local);
if (st < 0) FUN_00105b38();
*out3 = local[0];
out64[0] = local[2];
out64[1] = local[3];
return local[2];
}
