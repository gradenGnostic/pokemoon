// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void sub_00107374(uint32_t);
extern "C" uint32_t Auto_0031f970(void* arg0, int32_t arg1) __asm__("Auto_0031f970");
extern "C" uint32_t Auto_0031f970(void* arg0, int32_t arg1) {
uint8_t* self = (uint8_t*)arg0;
sub_00107374(5);
if (*(self + 0x23) != 0) {
  *(self + 0x1c) = 2;
  *(uint32_t*)(self + 0x38) = 3;
  *(uint32_t*)(self + 0x3c) = 2;
} else {
  if (*(self + 0x1f) == 0) {
    *(uint32_t*)(self + 0x3c) = 1;
  } else {
    *(uint32_t*)(self + 0x3c) = 3;
  }
  *(uint32_t*)(self + 0x38) = 3;
}
return 0;
}
