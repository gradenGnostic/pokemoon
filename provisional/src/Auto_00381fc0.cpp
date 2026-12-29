// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void sub_0x33f38c(void* arg0, void* arg1);
extern "C" void Auto_00381fc0(void* arg0, void* arg1, uint32_t arg2, void* arg3, uint32_t arg4) __asm__("Auto_00381fc0");
extern "C" void Auto_00381fc0(void* arg0, void* arg1, uint32_t arg2, void* arg3, uint32_t arg4) {
uint8_t *obj = (uint8_t *)arg0;
*(void **)(obj + 8) = arg1;
uint8_t buf[0x30];
*(uint32_t *)(buf + 0x00) = 0;
*(uint32_t *)(buf + 0x04) = 0x5c;
buf[0x08] = 0x10;
*(uint32_t *)(buf + 0x0c) = arg2;
buf[0x10] = 0xff;
*(uint32_t *)(buf + 0x14) = 0;
buf[0x18] = 0;
buf[0x19] = 0;
buf[0x1a] = 1;
*(uint32_t *)(buf + 0x1c) = 0;
*(uint32_t *)(buf + 0x20) = 0;
*(uint32_t *)(buf + 0x24) = 0;
*(uint32_t *)(buf + 0x28) = 0;
{
  uint8_t *vptr = *(uint8_t **)arg3;
  uint32_t (*fn)(void *) = *(uint32_t (**)(void *))(vptr + 0x34);
  *(uint32_t *)(buf + 0x14) = fn(arg3);
}
if (arg4 != 0) {
  buf[0x19] = 1;
}
sub_0x33f38c(*(void **)(obj + 8), buf);
}
