// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_00452474(void* arg0);
uint32_t FUN_003015ec(void* arg0);
extern "C" void Auto_00449b90(uint8_t* arg0) __asm__("Auto_00449b90");
extern "C" void Auto_00449b90(uint8_t* arg0) {
FUN_00452474(arg0);
if (*(uint8_t*)(arg0 + 0xe4) != 0) {
  uint8_t* p = *(uint8_t**)(arg0 + 0xd4);
  if (p != 0) {
    void* q = *(void**)(p + 0x88);
    if (q != 0) {
      *(uint8_t*)(arg0 + 0xe4) = (uint8_t)FUN_003015ec(q);
    }
  }
}
}
