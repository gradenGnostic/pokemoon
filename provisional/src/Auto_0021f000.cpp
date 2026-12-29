// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t FUN_0x002343fc(void*, void*, uint32_t);
uint32_t FUN_0x00179274(void*, uint32_t);
extern "C" uint32_t Auto_0021f000(void* arg0, void* arg1) __asm__("Auto_0021f000");
extern "C" uint32_t Auto_0021f000(void* arg0, void* arg1) {
int8_t r7 = *(int8_t*)((uint8_t*)arg0 + 0x3b);
uint32_t r6 = 0;
uint32_t buf[4] = { 0, 0, 0, 0 };
uint32_t ret = 0;
if (r7 == 0) {
  uint8_t* sp = (uint8_t*)buf;
  sp[4] = 0;
  uint8_t b = *(uint8_t*)((uint8_t*)arg1 + 4);
  uint8_t* p = (b > 0) ? (sp + 4) : sp;
  sp[0] = b;
  ret = FUN_0x002343fc(arg0, p, 1);
  void* field8 = *(void**)((uint8_t*)arg0 + 8);
  r6 = *(uint32_t*)((uint8_t*)field8 + 0x10);
  *(uint32_t*)(sp + 8) = 0;
  ret = FUN_0x002343fc(arg0, sp + 8, 4);
}
ret = FUN_0x002343fc(arg0, (uint8_t*)arg1 + 8, 8);
ret = FUN_0x002343fc(arg0, (uint8_t*)arg1 + 0x10, 1);
if (r7 == 0) {
  void* field8 = *(void**)((uint8_t*)arg0 + 8);
  uint32_t neu = *(uint32_t*)((uint8_t*)field8 + 0x10);
  ret = FUN_0x00179274(arg0, r6);
  uint32_t diff = neu - r6 - 4;
  buf[0] = diff;
  ret = FUN_0x002343fc(arg0, buf, 4);
  ret = FUN_0x00179274(arg0, neu);
}
return ret;
}
