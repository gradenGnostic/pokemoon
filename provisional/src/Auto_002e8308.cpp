// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_001048b4(void*);
typedef unsigned char uint8_t;
typedef unsigned int uint32_t;
extern "C" void Auto_002e8308(void* arg0, void* arg1) __asm__("Auto_002e8308");
extern "C" void Auto_002e8308(void* arg0, void* arg1) {
uint8_t buf[0x40];
*(uint32_t*)(buf + 0x00) = 0;
*(uint32_t*)(buf + 0x04) = 0x5d;
*(void**)(buf + 0x08) = arg1;
*(uint8_t*)(buf + 0x0c) = 0xff;
*(uint8_t*)(buf + 0x0d) = 0x10;
*(void**)(buf + 0x10) = (uint8_t*)arg0 + 0x2c;
*(void**)(buf + 0x14) = (uint8_t*)arg0 + 0x30;
*(uint32_t*)(buf + 0x18) = 0;
*(void**)(buf + 0x1c) = *(void**)((uint8_t*)arg0 + 0x18);
*(uint32_t*)(buf + 0x20) = 4;
*(uint32_t*)(buf + 0x24) = 0;
*(uint32_t*)(buf + 0x28) = 0;
*(uint8_t*)(buf + 0x2c) = 0;
*(uint32_t*)(buf + 0x30) = 0;
*(uint32_t*)(buf + 0x34) = 0;
*(uint32_t*)(buf + 0x38) = 0;
{
  void* obj = *(void**)((uint8_t*)arg0 + 0x18);
  void** vt = *(void***)obj;
  void* res = ((void*(*)(void*))vt[13])(obj);
  *(void**)(buf + 0x24) = res;
  FUN_001048b4(res);
}
}
