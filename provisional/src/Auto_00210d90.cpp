// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t DAT_00210E4C;
extern uint32_t DAT_00210E50;
extern uint32_t DAT_00210E54;
extern uint32_t DAT_00210E58;
void* FUN_00555900(void* arg0, uint32_t arg1);
extern "C" void* Auto_00210d90(void* arg0) __asm__("Auto_00210d90");
extern "C" void* Auto_00210d90(void* arg0) {
uint8_t* self = (uint8_t*)arg0;
*(uint32_t*)self = DAT_00210E4C;
*(uint8_t*)(self + 4) = 0;
*(uint8_t*)(self + 0x18) = 0;
*(uint32_t*)(self + 0x14) = DAT_00210E54;
*(uint32_t*)(self + 0x1c) = 0;
*(uint16_t*)(self + 0x20) = (uint16_t)DAT_00210E50;
void* sub = FUN_00555900((void*)(self + 0x30), 0);
uint8_t* s = (uint8_t*)sub - 0x30;
*(uint32_t*)s = DAT_00210E58;
*(uint32_t*)(s + 8) = 0;
*(uint32_t*)(s + 12) = 0;
*(uint8_t*)(s + 0x18) = 0;
*(uint32_t*)(s + 0x1c) = 0;
*(uint16_t*)(s + 0x20) = (uint16_t)DAT_00210E50;
*(uint32_t*)(s + 0x28) = 0;
*(uint32_t*)(s + 0x2c) = 0;
*(uint32_t*)(s + 0x10) = 0;
uint32_t end = *(uint32_t*)(s + 0x34);
uint32_t begin = *(uint32_t*)(s + 0x30);
uint32_t it = begin;
if (begin != end) {
  uint32_t cur = begin;
  do {
    uint32_t vptr = *(uint32_t*)(uintptr_t)cur;
    uint32_t fn0 = *(uint32_t*)(uintptr_t)vptr;
    ((void (*)(void*))(uintptr_t)fn0)((void*)(uintptr_t)cur);
    cur += 8;
  } while (cur != end);
  uint32_t curEnd = *(uint32_t*)(s + 0x34);
  uint32_t countBytes = (end - begin) & ~(uint32_t)7;
  *(uint32_t*)(s + 0x34) = curEnd - countBytes;
}
return (void*)s;
}
