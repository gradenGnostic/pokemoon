// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_00461340(void* arg0, uint32_t arg1, uint32_t arg2);
void FUN_00311070(void* arg0, uint32_t arg1, void* arg2);
extern "C" void Auto_00449ab8(uint8_t* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4) __asm__("Auto_00449ab8");
extern "C" void Auto_00449ab8(uint8_t* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4) {
uint8_t* listContainer = *(uint8_t**)(arg0 + 0xe0);
uint8_t* found = 0;
if (listContainer != 0) {
  uint8_t* head = *(uint8_t**)listContainer;
  uint8_t* node = *(uint8_t**)(head + 4);
  uint32_t i = 0;
  while (node != head) {
    if (i == arg4) {
      found = node + 8;
      break;
    }
    node = *(uint8_t**)(node + 4);
    i = i + 1;
  }
}
if (found == 0) {
  return;
}
void* r8val = *(void**)(arg0 + 0x60);
void* r7val = *(void**)(*(uint8_t**)(arg0 + 0xa0) + 0x30);
uint8_t* dc = *(uint8_t**)(arg0 + 0xdc);
void* res = FUN_00461340(r7val, 0x2c, *(uint32_t*)found);
FUN_00311070(r8val, *(uint32_t*)(dc + arg3 * 8), res);
res = FUN_00461340(r7val, 0x2c, *(uint32_t*)(found + 4));
FUN_00311070(r8val, *(uint32_t*)(dc + arg3 * 8 + 4), res);
}
