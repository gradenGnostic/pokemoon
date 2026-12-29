// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t DAT_002bae08;
extern uint32_t DAT_002bae0c;
void* FUN_00100050(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3);
void FUN_002babf0(void* arg0);
extern "C" void* Auto_002bad70(void* arg0) __asm__("Auto_002bad70");
extern "C" void* Auto_002bad70(void* arg0) {
uint8_t* p = (uint8_t*)arg0;
*(uint32_t*)(void*)p = DAT_002bae08;
*(uint8_t*)(p + 5) = 0;
p = p + 0x8c;
*(uint8_t*)(p + 0) = 0;
*(uint8_t*)(p + 1) = 0;
*(uint16_t*)(void*)(p + 2) = 0;
*(uint16_t*)(void*)(p + 4) = 0;
p = p - 0x70;
*(uint8_t*)(p + 0x76) = 0;
*(uint8_t*)(p + 0x77) = 0;
*(uint16_t*)(void*)(p + 0x78) = 0;
*(uint16_t*)(void*)(p + 0x7a) = 0;
*(uint8_t*)(p + 0x7c) = 0;
*(uint8_t*)(p + 0x7d) = 0;
*(uint16_t*)(void*)(p + 0x7e) = 0;
*(uint16_t*)(void*)(p + 0x80) = 0;
*(uint8_t*)(p + 0x82) = 0;
*(uint8_t*)(p + 0x83) = 0;
*(uint16_t*)(void*)(p + 0x84) = 0;
*(uint16_t*)(void*)(p + 0x86) = 0;
*(uint8_t*)(p + 0x88) = 0;
*(uint8_t*)(p + 0x89) = 0;
*(uint16_t*)(void*)(p + 0x8a) = 0;
*(uint16_t*)(void*)(p + 0x8c) = 0;
p = p + 0x90;
p = (uint8_t*)FUN_00100050((void*)p, DAT_002bae0c, 0x10, 4);
*(uint32_t*)(void*)(p + 0x80) = 0;
{
  uint8_t* r4 = p - 0xac;
  *(uint32_t*)(void*)(p + 0x84) = 0;
  FUN_002babf0((void*)r4);
  return (void*)r4;
}
}
