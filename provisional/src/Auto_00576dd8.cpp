// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_00576dd8(void* arg0, void* arg1);
void sub_17B9DC(void* arg0);
extern "C" void Auto_00576dd8(void* arg0, void* arg1) __asm__("Auto_00576dd8");
extern "C" void Auto_00576dd8(void* arg0, void* arg1) {
if (arg1 == 0) return;
uint8_t* n = (uint8_t*)arg1;
do {
  FUN_00576dd8(arg0, *(void**)(n + 12));
  uint8_t* next = (uint8_t*)(*(void**)(n + 8));
  uint8_t* cur = n;
  *(void**)(cur + 12) = *(void**)((uint8_t*)arg0 + 4);
  sub_17B9DC(cur + 32);
  *(void**)((uint8_t*)arg0 + 4) = cur;
  n = next;
} while (n != 0);
}
