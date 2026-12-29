// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* DAT_003b9a48;
extern void* DAT_003b9a4c;
extern void* DAT_003b9a50;
extern void* DAT_003b9a54;
extern void FUN_00100d0c(void*, void*);
extern void FUN_00100d4e(void*, void*);
extern int32_t FUN_00100ea4(void*);
extern "C" int32_t Auto_003b99ec() __asm__("Auto_003b99ec");
extern "C" int32_t Auto_003b99ec() {
uint8_t* r4 = (uint8_t*)DAT_003b9a48;
if (*(uint8_t*)(r4 + 4) != 0) {
  return *(int32_t*)(r4 + 0x10);
}
if (*(uint8_t*)(r4 + 1) == 0) {
  void* a = DAT_003b9a4c;
  void* b = DAT_003b9a50;
  FUN_00100d0c(b, *(void**)a);
  void* c = DAT_003b9a54;
  FUN_00100d4e(b, c);
  *(uint8_t*)(r4 + 1) = 1;
}
void* b = DAT_003b9a50;
int32_t r0 = FUN_00100ea4(b);
*(int32_t*)(r4 + 0x10) = r0;
*(uint8_t*)(r4 + 4) = 1;
return *(int32_t*)(r4 + 0x10);
}
