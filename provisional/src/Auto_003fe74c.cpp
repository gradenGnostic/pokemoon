// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t FUN_00483fb0(void*);
extern void* FUN_001d1e58(void*);
extern "C" void Auto_003fe74c(void* arg0, void* arg1) __asm__("Auto_003fe74c");
extern "C" void Auto_003fe74c(void* arg0, void* arg1) {
*(uint8_t*)((uint8_t*)arg0 + 5) = 0;
*(uint32_t*)((uint8_t*)arg0 + 0x28) = 0;
if (*(uint8_t*)((uint8_t*)arg1 + 0x10) == 4) {
  void* obj = *(void**)((uint8_t*)arg0 + 0x14);
  if (obj == 0) return;
  void** vt = *(void***)obj;
  ((void (*)(void*))vt[7])(obj);
  return;
}
uint32_t local[3];
local[0] = *(uint32_t*)((uint8_t*)arg1 + 0x38);
local[1] = *(uint32_t*)((uint8_t*)arg1 + 0x3C);
local[2] = *(uint32_t*)((uint8_t*)arg1 + 0x40);
if (FUN_00483fb0((void*)local) != 0) {
  void* obj = *(void**)((uint8_t*)arg0 + 0x14);
  if (obj != 0) {
    void** vt = *(void***)obj;
    ((void (*)(void*, uint32_t))vt[1])(obj, *(uint32_t*)((uint8_t*)arg0 + 0x30));
  }
} else {
  void* obj = *(void**)((uint8_t*)arg0 + 0x14);
  if (obj != 0) {
    void* tmp = FUN_001d1e58((void*)local);
    void** vt = *(void***)obj;
    ((void (*)(void*, void*, void*))vt[8])(obj, (void*)local, tmp);
  }
}
*(uint8_t*)((uint8_t*)arg0 + 5) = 0;
}
