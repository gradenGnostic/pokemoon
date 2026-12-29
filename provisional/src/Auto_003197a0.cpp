// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void sub_0031A3B0(void* arg0);
void* sub_00491584(void* arg0, int32_t arg1);
void* sub_0031A338(void* arg0);
extern "C" void* Auto_003197a0(void* arg0, uint32_t arg1) __asm__("Auto_003197a0");
extern "C" void* Auto_003197a0(void* arg0, uint32_t arg1) {
sub_0031A3B0(arg0);
{
  uint8_t* p = (uint8_t*)sub_00491584(arg0, 1);
  p[0x1A] = (uint8_t)arg1;
}
return sub_0031A338(arg0);
}
