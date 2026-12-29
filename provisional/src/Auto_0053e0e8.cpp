// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void f_001076a8(uint8_t* arg0);
void f_00107730(uint8_t* arg0);
void f_00170a48(uint8_t* arg0, uint32_t arg1);
void f_00170994(uint8_t* arg0);
extern "C" uint32_t Auto_0053e0e8(uint8_t* arg0) __asm__("Auto_0053e0e8");
extern "C" uint32_t Auto_0053e0e8(uint8_t* arg0) {
uint32_t ret;
volatile uint32_t* rc = (volatile uint32_t*)(arg0 + 0x2c);
*rc = *rc + 1;
for (;;) {
  f_001076a8(arg0 + 0x14);
  if ((int32_t)*(uint32_t*)(arg0 + 0x28) > 0) {
    uint32_t idx = *(uint32_t*)(arg0 + 0x24);
    uint8_t* buf = *(uint8_t**)arg0;
    ret = *(uint32_t*)(buf + idx * 4u);
    *(uint32_t*)(arg0 + 0x24) = (idx + 1u) % *(uint32_t*)(arg0 + 0x20);
    *(uint32_t*)(arg0 + 0x28) = *(uint32_t*)(arg0 + 0x28) - 1u;
    if ((int32_t)*(uint32_t*)(arg0 + 0x30) > 0) {
      f_00170a48(arg0 + 0x0c, 1u);
    }
    f_00107730(arg0 + 0x14);
    *rc = *rc - 1;
    return ret;
  }
  f_00107730(arg0 + 0x14);
  f_00170994(arg0 + 4);
}
}
