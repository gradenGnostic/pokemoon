// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void sub_001074BC(uint32_t, uint32_t, uint32_t);
void sub_00318E38(void*);
extern "C" void Auto_0031ea20(void* arg0) __asm__("Auto_0031ea20");
extern "C" void Auto_0031ea20(void* arg0) {
uint8_t count = *((uint8_t*)arg0 + 0x18);
uint8_t i = 0;
if (count != 0) {
  do {
    void* p;
    if (i < 6) {
      p = *(void**)((uint8_t*)arg0 + (uint32_t)i * 4);
    } else {
      sub_001074BC(0, 0, 0);
      p = 0;
    }
    sub_00318E38(p);
    i = (uint8_t)(i + 1);
  } while (i < count);
}
}
