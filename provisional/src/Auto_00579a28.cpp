// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_00579a28(void* arg0, void* arg1);
extern "C" void Auto_00579a28(void* arg0, void* arg1) __asm__("Auto_00579a28");
extern "C" void Auto_00579a28(void* arg0, void* arg1) {
if (arg1 == 0) return;
uint8_t* n = (uint8_t*)arg1;
do {
  FUN_00579a28(arg0, *(void**)(n + 12));
  uint8_t* next = (uint8_t*)(*(void**)(n + 8));
  *(void**)(n + 12) = *(void**)((uint8_t*)arg0 + 4);
  *(void**)((uint8_t*)arg0 + 4) = n;
  n = next;
} while (n != 0);
}
