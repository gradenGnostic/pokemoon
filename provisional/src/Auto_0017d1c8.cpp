// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_0017d2a4(void*);
uint32_t FUN_00543010(uint32_t);
extern "C" void Auto_0017d1c8(void* arg0, void* arg1) __asm__("Auto_0017d1c8");
extern "C" void Auto_0017d1c8(void* arg0, void* arg1) {
void* self = arg0;
void* handle = arg1;
void* obj = handle ? *(void**)handle : 0;
uint32_t code = handle ? ((uint32_t(*)(void*))*(void**)((uint8_t*)obj + 0x0C))(handle) : 0;
if (code == 6) {
  FUN_0017d2a4(self);
  return;
}
if (code != 0x0D) return;
if (handle) {
  void* obj2 = *(void**)handle;
  uint32_t code2 = ((uint32_t(*)(void*))*(void**)((uint8_t*)obj2 + 0x0C))(handle);
  if (code2 != 0x0D) handle = 0;
}
void* global1 = *(void**)0x0017D29C;
void* global2 = *(void**)0x0017D298;
void* global3 = *(void**)0x0017D2A0;
uint32_t r6 = handle ? *(uint32_t*)((uint8_t*)handle + 0x38) : 0;
uint8_t g1 = global1 ? *(uint8_t*)global1 : 0;
uint32_t val = 0;
if (g1 != 0) {
  uint32_t t = global3 ? *(uint32_t*)global3 : 0;
  t = FUN_00543010(t);
  if (t != 0) {
    uint32_t* arr = global2 ? *(uint32_t**)((uint8_t*)global2 + 8) : 0;
    val = arr ? arr[t] : 0;
  } else {
    val = global2 ? *(uint32_t*)((uint8_t*)global2 + 0x0C) : 0;
  }
} else {
  val = global2 ? *(uint32_t*)((uint8_t*)global2 + 0x0C) : 0;
}
if (r6 != val) return;
uint32_t lo = *(uint32_t*)((uint8_t*)self + 0x88);
uint32_t hi = *(uint32_t*)((uint8_t*)self + 0x8C);
lo += 0xFA;
if (lo > hi) lo = hi;
*(uint32_t*)((uint8_t*)self + 0x88) = lo;
}
