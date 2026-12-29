// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern int32_t FUN_00488f04(void* arg0, void* arg1, void* arg2);
extern "C" void Auto_002bd87c(void* arg0, void* arg1) __asm__("Auto_002bd87c");
extern "C" void Auto_002bd87c(void* arg0, void* arg1) {
uint8_t buf[0x104];
int32_t ok = FUN_00488f04(arg0, buf, arg1);
if (ok == 0) {
  *(uint32_t*)((uint8_t*)arg0 + 0x5c) = 0;
  uint8_t* p = *(uint8_t**)((uint8_t*)arg0 + 0x18);
  *(uint32_t*)((uint8_t*)arg0 + 0x60) = *(uint32_t*)(p + 0x10);
  return;
}
*(uint32_t*)((uint8_t*)arg0 + 0x5c) = *(uint32_t*)(buf + 0);
*(uint32_t*)((uint8_t*)arg0 + 0x60) = *(uint32_t*)(buf + 4);
if (*(uint8_t*)((uint8_t*)arg0 + 0xb94) == 3) {
  uint32_t count = *(uint32_t*)((uint8_t*)arg0 + 0x20);
  if (count != 0) {
    uint8_t* s1 = buf + 8;
    uint8_t* s2 = buf + 10;
    uint8_t* s3 = buf + 12;
    uint32_t i = 0;
    do {
      uint16_t v1 = *(uint16_t*)s1;
      s1 += 6;
      uint8_t* base = (uint8_t*)arg0 + i * 6;
      *(uint16_t*)(base + 0xcfc) = v1;
      uint16_t v2 = *(uint16_t*)s2;
      s2 += 6;
      *(uint16_t*)(base + 0xcfe) = v2;
      uint16_t v3 = *(uint16_t*)s3;
      s3 += 6;
      *(uint16_t*)(base + 0xd00) = v3;
      i++;
      count--;
    } while (count != 0);
  }
  *(uint32_t*)((uint8_t*)arg0 + 0xcf8) = *(uint32_t*)(buf + 0);
}
return;
}
