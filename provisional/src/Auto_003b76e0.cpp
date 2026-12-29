// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_00172d70(uint32_t);
extern "C" void* Auto_003b76e0() __asm__("Auto_003b76e0");
extern "C" void* Auto_003b76e0() {
static uint8_t flag = 0;
static void* ptr = 0;
if (!flag) {
  ptr = FUN_00172d70(0x204);
  flag = 1;
}
return ptr;
}
