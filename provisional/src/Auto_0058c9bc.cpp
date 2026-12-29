// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void FUN_002feaa8(void*);
extern "C" void* Auto_0058c9bc(void* arg0) __asm__("Auto_0058c9bc");
extern "C" void* Auto_0058c9bc(void* arg0) {
uint8_t* begin = *(uint8_t**)arg0;
uint8_t* end = *(uint8_t**)((uint8_t*)arg0 + 4);
int32_t size = (int32_t)(end - begin);
int32_t count = 1 + (size >> 3);
int32_t r = (end > begin) ? (int32_t)((((uint32_t)size) << 28) >> 31) : 0;
r = r + 1;
while (count > r) {
  r = r + 2;
}
if (begin) {
  void (*fn)(void*) = *(void (**)(void*))(begin - 8);
  void* p = begin - 8;
  if (fn) {
    fn(p);
  } else {
    FUN_002feaa8(p);
  }
}
return arg0;
}
