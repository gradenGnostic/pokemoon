// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_005721ec(void* arg0, void* arg1);
extern "C" void Auto_005721ec(void* arg0, void* arg1) __asm__("Auto_005721ec");
extern "C" void Auto_005721ec(void* arg0, void* arg1) {
uint8_t* n = (uint8_t*)arg1;
if (n == 0) return;
do {
  FUN_005721ec(arg0, *(void**)(n + 0xC));
  {
    uint8_t* next = *(uint8_t**)(n + 8);
    *(void**)(n + 0xC) = *(void**)((uint8_t*)arg0 + 4);
    *(void**)((uint8_t*)arg0 + 4) = n;
    n = next;
  }
} while (n != 0);
}
