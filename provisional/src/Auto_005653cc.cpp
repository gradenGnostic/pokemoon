// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_005653cc(uint8_t* arg0, uint8_t* arg1);
extern "C" void Auto_005653cc(uint8_t* arg0, uint8_t* arg1) __asm__("Auto_005653cc");
extern "C" void Auto_005653cc(uint8_t* arg0, uint8_t* arg1) {
if (arg1 == 0) return;
uint8_t* n = arg1;
do {
  FUN_005653cc(arg0, *(uint8_t**)(n + 12));
  uint8_t* prev = *(uint8_t**)(arg0 + 4);
  uint8_t* next = *(uint8_t**)(n + 8);
  *(uint8_t**)(n + 12) = prev;
  *(uint8_t**)(arg0 + 4) = n;
  n = next;
} while (n != 0);
}
