// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void sub_350cd8(void*);
extern "C" void Auto_0031179c(void* arg0) __asm__("_ZN3app4util7G2DUtil8Update2DEv");
extern "C" void Auto_0031179c(void* arg0) {
uint8_t* self = (uint8_t*)arg0;
uint32_t count = *(uint32_t*)(self + 0x18);
uint32_t i = 0;
if (count != 0) {
  do {
    uint8_t* table = *(uint8_t**)(self + 0x14);
    void* item = *(void**)(table + i * 8);
    if (item) {
      sub_350cd8(item);
    }
    count = *(uint32_t*)(self + 0x18);
    i++;
  } while (i < count);
}
}
