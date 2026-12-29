// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* DAT_003b9be8;
extern void* DAT_003b9bec;
extern void* DAT_003b9bf0;
extern void* DAT_003b9bf4;
extern void FUN_00100d0c(void*, void*);
extern void FUN_00100d4e(void*, void*);
extern int32_t FUN_00100ea4(void*);
extern "C" int32_t Auto_003b9b8c() __asm__("Auto_003b9b8c");
extern "C" int32_t Auto_003b9b8c() {
uint8_t* r4 = (uint8_t*)DAT_003b9be8;
if (*(uint8_t*)(r4 + 3) != 0) {
  return *(int32_t*)(r4 + 0xc);
}
if (*(uint8_t*)(r4 + 0) == 0) {
  void* a = DAT_003b9bec;
  void* b = DAT_003b9bf0;
  FUN_00100d0c(b, *(void**)a);
  void* c = DAT_003b9bf4;
  FUN_00100d4e(b, c);
  *(uint8_t*)(r4 + 0) = 1;
}
void* b = DAT_003b9bf0;
int32_t r0 = FUN_00100ea4(b);
*(int32_t*)(r4 + 0xc) = r0;
*(uint8_t*)(r4 + 3) = 1;
return *(int32_t*)(r4 + 0xc);
}
