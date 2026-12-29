// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_001fbcd0(void*, uint32_t, uint32_t);
void* FUN_00188e68(void*);
void FUN_02feaa8(void*);
extern "C" void Auto_001b21c4(void* arg0) __asm__("Auto_001b21c4");
extern "C" void Auto_001b21c4(void* arg0) {
uint8_t r1v = *(uint8_t*)((uint8_t*)arg0 + 4);
uint8_t r2v = *(uint8_t*)((uint8_t*)arg0 + 0xC);
void* r4 = arg0;
*(void**)r4 = *(void**)(uintptr_t)0x001B2244;
void* r3 = *(void**)((uint8_t*)r4 + 8);
FUN_001fbcd0((void*)((uint8_t*)r3 + 0x94), (uint32_t)r1v, (uint32_t)r2v);
void* r0 = *(void**)((uint8_t*)r4 + 0x14);
if (r0) {
  void* r = FUN_00188e68(r0);
  if (r) {
    void* obj = (uint8_t*)r - 8;
    void* fp = *(void**)obj;
    if (fp) ((void (*)(void*))fp)(obj);
    else FUN_02feaa8(obj);
  }
  *(void**)((uint8_t*)r4 + 0x14) = 0;
}
void* fp2 = *(void**)((uint8_t*)arg0 - 8);
void* obj2 = (uint8_t*)arg0 - 8;
if (fp2) ((void (*)(void*))fp2)(obj2);
else FUN_02feaa8(obj2);
}
