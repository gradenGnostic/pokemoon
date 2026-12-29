// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
int32_t FUN_0053de54(void* arg0, uint32_t* arg1);
void FUN_002b3cd8(uint32_t arg0);
void FUN_0053e1c4(void* arg0, uint32_t arg1);
extern "C" void Auto_002b72dc(void* arg0) __asm__("Auto_002b72dc");
extern "C" void Auto_002b72dc(void* arg0) {
uint32_t tmp = 0;
while (FUN_0053de54(arg0, &tmp) != 0) {
  FUN_002b3cd8(tmp);
  FUN_0053e1c4((uint8_t*)arg0 + 0xb4, tmp);
}
}
