// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t FUN_00483fb0(void* arg0);
void* FUN_001d1e58(void* arg0);
extern "C" void Auto_003fec60(void* arg0, void* arg1) __asm__("Auto_003fec60");
extern "C" void Auto_003fec60(void* arg0, void* arg1) {
uint8_t* self = (uint8_t*)arg0;
*(uint8_t*)(self + 5) = 0;
*(uint32_t*)(self + 0x28) = 0;
uint8_t flag = *(uint8_t*)((uint8_t*)arg1 + 0x10);
if (flag == 4) {
  void* obj = *(void**)(self + 0x14);
  if (obj) {
    void** vt = *(void***)obj;
    ((void (*)(void*))vt[7])(obj);
  }
  return;
}
uint32_t tmp[3];
tmp[0] = *(uint32_t*)((uint8_t*)arg1 + 0x38);
tmp[1] = *(uint32_t*)((uint8_t*)arg1 + 0x3C);
tmp[2] = *(uint32_t*)((uint8_t*)arg1 + 0x40);
uint32_t r = FUN_00483fb0((void*)tmp);
void* obj = *(void**)(self + 0x14);
if (r != 0) {
  if (obj) {
    void** vt = *(void***)obj;
    ((void (*)(void*))vt[9])(obj);
  }
} else {
  if (obj) {
    void* r2 = FUN_001d1e58((void*)tmp);
    void** vt = *(void***)obj;
    ((void (*)(void*, void*, void*))vt[8])(obj, (void*)tmp, r2);
  }
}
*(uint8_t*)(self + 5) = 0;
}
