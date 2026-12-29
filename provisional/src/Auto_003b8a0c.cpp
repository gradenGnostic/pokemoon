// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* DAT_003b8a68;
extern void* DAT_003b8a6c;
extern void* DAT_003b8a70;
extern void* DAT_003b8a74;
extern void FUN_00100d0c(void*, void*);
extern void FUN_00100d4e(void*, void*);
extern int32_t FUN_00100ea4(void*);
extern "C" int32_t Auto_003b8a0c() __asm__("Auto_003b8a0c");
extern "C" int32_t Auto_003b8a0c() {
uint8_t* r4 = (uint8_t*)DAT_003b8a68;
if (*(uint8_t*)(r4 + 5) != 0) {
  return *(int32_t*)(r4 + 0x14);
}
if (*(uint8_t*)(r4 + 2) == 0) {
  void* a = DAT_003b8a6c;
  void* b = DAT_003b8a70;
  FUN_00100d0c(b, *(void**)a);
  void* c = DAT_003b8a74;
  FUN_00100d4e(b, c);
  *(uint8_t*)(r4 + 2) = 1;
}
void* b = DAT_003b8a70;
int32_t r0 = FUN_00100ea4(b);
*(int32_t*)(r4 + 0x14) = r0;
*(uint8_t*)(r4 + 5) = 1;
return *(int32_t*)(r4 + 0x14);
}
