// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" uint32_t Auto_003f7e38(void* arg0) __asm__("Auto_003f7e38");
extern "C" uint32_t Auto_003f7e38(void* arg0) {
void* p = *(void**)((uint8_t*)arg0 + 0x12c);
uint32_t r5 = 0;
if (p != 0) {
  void* vt = *(void**)p;
  void* fn10 = *(void**)((uint8_t*)vt + 0x10);
  r5 = ((uint32_t (*)(void*))fn10)(p);
  if (*(void**)((uint8_t*)arg0 + 0x12c) != 0) {
    void* p2 = *(void**)((uint8_t*)arg0 + 0x12c);
    void* vt2 = *(void**)p2;
    void* fn4 = *(void**)((uint8_t*)vt2 + 0x4);
    ((void (*)(void*))fn4)(p2);
    *(void**)((uint8_t*)arg0 + 0x12c) = 0;
  }
}
return r5;
}
