// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void sub_0053B02C(void* arg0);
extern "C" uint32_t Auto_003588bc(void* arg0, uint32_t arg1) __asm__("_ZN4gfl24math10SFMTRandom4NextEj");
extern "C" uint32_t Auto_003588bc(void* arg0, uint32_t arg1) {
uint8_t* self = (uint8_t*)arg0;
if (*(int32_t*)(self + 0x9C0) >= 0x270) {
  sub_0053B02C(arg0);
  *(uint32_t*)(self + 0x9C0) = 0;
}
uint32_t idx = *(uint32_t*)(self + 0x9C0);
*(uint32_t*)(self + 0x9C0) = idx + 1;
uint32_t val = *(uint32_t*)(self + idx * 4);
return val % arg1;
}
