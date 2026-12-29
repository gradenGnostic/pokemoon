// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_002fec20(void*, void*, uint32_t);
extern "C" bool Auto_00178e58(void* arg0, uint32_t* arg1, uint32_t arg2) __asm__("Auto_00178e58");
extern "C" bool Auto_00178e58(void* arg0, uint32_t* arg1, uint32_t arg2) {
uint8_t* self = (uint8_t*)arg0;
uint8_t* inner = (uint8_t*)*(void**)(self + 8);
uint32_t pos = *(uint32_t*)(self + 12);
uint32_t cap = *(uint32_t*)(inner + 0x10);
uint32_t avail = cap - pos;
uint32_t tocopy = (avail >= arg2) ? arg2 : avail;
bool result = true;
if (avail < arg2) {
  self[4] = 1;
  result = false;
  tocopy = cap - pos;
}
if (tocopy != 0) {
  uint8_t* src = (uint8_t*)*(void**)(inner + 0x0c);
  src += *(uint32_t*)(inner + 0x18);
  src += pos;
  FUN_002fec20(arg1, src, tocopy);
}
*(uint32_t*)(self + 12) = *(uint32_t*)(self + 12) + tocopy;
return result;
}
