// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_002343fc(void* arg0, void* arg1, uint32_t arg2);
void FUN_00179274(void* arg0, uint32_t arg1);
extern "C" void Auto_0054186c(void* arg0, void* arg1) __asm__("Auto_0054186c");
extern "C" void Auto_0054186c(void* arg0, void* arg1) {
uint32_t begin32 = *(uint32_t*)((uint8_t*)arg1 + 0);
uint32_t end32 = *(uint32_t*)((uint8_t*)arg1 + 4);
int32_t count = ((int32_t)end32 - (int32_t)begin32) / 24;
FUN_002343fc(arg0, &count, 4);
uint8_t* cur = (uint8_t*)(uintptr_t)begin32;
uint8_t* endp = (uint8_t*)(uintptr_t)end32;
if (cur != endp) {
  do {
    int8_t mode = *(int8_t*)((uint8_t*)arg0 + 0x3B);
    if (mode == 0) {
      uint8_t zero = 0;
      uint8_t val = *(uint8_t*)(cur + 4);
      uint8_t tmp = val;
      void* ptr = (val != 0) ? (void*)&zero : (void*)&tmp;
      FUN_002343fc(arg0, ptr, 1);
      uint8_t* inner = (uint8_t*)(uintptr_t)(*(uint32_t*)((uint8_t*)arg0 + 8));
      uint32_t saved = *(uint32_t*)(inner + 0x10);
      uint32_t placeholder = 0;
      FUN_002343fc(arg0, &placeholder, 4);
      FUN_002343fc(arg0, cur + 8, 4);
      FUN_002343fc(arg0, cur + 0x10, 8);
      uint8_t* inner2 = (uint8_t*)(uintptr_t)(*(uint32_t*)((uint8_t*)arg0 + 8));
      uint32_t now = *(uint32_t*)(inner2 + 0x10);
      FUN_00179274(arg0, saved);
      uint32_t size = (now - saved) - 4u;
      FUN_002343fc(arg0, &size, 4);
      FUN_00179274(arg0, now);
    } else {
      FUN_002343fc(arg0, cur + 8, 4);
      FUN_002343fc(arg0, cur + 0x10, 8);
    }
    cur += 24;
  } while (cur != endp);
}
}
