// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_005607d8(void* arg0, void* arg1);
void FUN_00190d74(void* arg0);
void FUN_00236f84(void* arg0);
extern "C" void Auto_005607d8(void* arg0, void* arg1) __asm__("Auto_005607d8");
extern "C" void Auto_005607d8(void* arg0, void* arg1) {
if (arg1 == 0) return;
uint8_t* node = (uint8_t*)arg1;
do {
  FUN_005607d8(arg0, (void*)*(uintptr_t*)(node + 12));
  uintptr_t prev = *(uintptr_t*)((uint8_t*)arg0 + 4);
  uint8_t* cur = node;
  uint8_t* sub = cur + 16;
  node = (uint8_t*)*(uintptr_t*)(cur + 8);
  *(uintptr_t*)(cur + 12) = prev;
  FUN_00190d74((void*)*(uintptr_t*)(sub + 8));
  FUN_00236f84(sub);
  *(uintptr_t*)((uint8_t*)arg0 + 4) = (uintptr_t)cur;
} while (node != 0);
}
