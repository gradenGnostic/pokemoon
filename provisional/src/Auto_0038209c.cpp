// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* FUN_004b4968(uint32_t arg0);
extern void FUN_00100050(void* arg0, void* arg1, uint32_t arg2, uint32_t arg3);
extern uint32_t DAT_003820f4;
extern "C" uint16_t* Auto_0038209c(uint16_t* arg0, void* arg1, uint16_t arg2) __asm__("Auto_0038209c");
extern "C" uint16_t* Auto_0038209c(uint16_t* arg0, void* arg1, uint16_t arg2) {
uint16_t count = arg2;
*arg0 = count;
uint8_t* mem = (uint8_t*)FUN_004b4968(8 + (uint32_t)count * 12);
uint8_t* data = 0;
if (mem != 0) {
  *(uint32_t*)mem = 12;
  *(uint32_t*)(mem + 4) = (uint32_t)count;
  data = mem + 8;
  FUN_00100050(data, (void*)DAT_003820f4, 12, (uint32_t)count);
}
*(uint32_t*)((uint8_t*)arg0 + 4) = (uint32_t)data;
*(uint32_t*)((uint8_t*)arg0 + 8) = 0;
return arg0;
}
