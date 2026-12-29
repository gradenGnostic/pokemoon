// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_002feaa8(void*, int32_t);
extern "C" void Auto_0018dcbc(void* arg0) __asm__("Auto_0018dcbc");
extern "C" void Auto_0018dcbc(void* arg0) {
uint8_t* p = (uint8_t*)arg0;
void* cur = *(void**)(p + 4);
uint8_t* endbuf = p + 0x10;
if (cur != endbuf) {
  void* node = (uint8_t*)cur - 12;
  void* fn = *(void**)node;
  if (fn != 0) ((void(*)(void*))fn)(node);
  else FUN_002feaa8(node, 0);
}
*(uint32_t*)(p + 8) = 0x100;
*(void**)(p + 4) = endbuf;
*(uint16_t*)(p + 0x10) = 0;
*(void**)(p + 0xc) = endbuf;
}
