// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t FUN_0036dcd0(uint32_t arg0, uint32_t arg1);
extern uint32_t* FUN_004a7e00(void* arg0, uint32_t arg1, uint32_t* arg2);
extern "C" uint32_t* Auto_004a7d6c(void* arg0, uint32_t arg1, uint32_t* arg2) __asm__("Auto_004a7d6c");
extern "C" uint32_t* Auto_004a7d6c(void* arg0, uint32_t arg1, uint32_t* arg2) {
uint32_t v0 = FUN_0036dcd0(arg1, 11u);
uint32_t* arr = FUN_004a7e00(arg0, v0, arg2);
if (arr == 0) return 0;
uint32_t count = *arg2;
uint32_t found = 0xFFFFFFFFu;
if (count == 0u) return 0;
for (uint32_t i = 0u; i < count; i++) {
  uint32_t v = arr[i];
  if ((v & 0x3FFu) == arg1) return &arr[i];
  if (found == 0xFFFFFFFFu && (v & 0x3FFu) == 0u) found = i;
}
if (found != 0xFFFFFFFFu) return &arr[found];
return 0;
}
