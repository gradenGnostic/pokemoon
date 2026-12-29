// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t DAT_00477858;
extern uint32_t DAT_0047785c;
extern "C" uint32_t* Auto_0047776c(void* arg0, uint32_t* arg1, int32_t arg2) __asm__("Auto_0047776c");
extern "C" uint32_t* Auto_0047776c(void* arg0, uint32_t* arg1, int32_t arg2) {
uint32_t* out = arg1;
uint8_t* in = (uint8_t*)arg0;
if (arg2 != 0) {
  out[0] = 0;
  out[1] = DAT_00477858;
  out[2] = 0;
  out[3] = 0;
  out += 4;
}
uint32_t flags = (*(uint8_t*)(in + 0x1c) != 5) ? 1u : 0u;
if (*(uint8_t*)(in + 0x58) != 0) flags |= 2u;
if (*(uint8_t*)(in + 0x7c) != 0) flags |= 4u;
flags |= ((uint32_t)*(uint8_t*)(in + 0xa1)) << 8;
if (*(uint8_t*)(in + 0xa0) != 0) flags |= 0x400u;
if (*(uint8_t*)(in + 0x7d) != 0) flags |= 0x2000u;
out[0] = flags | 0x1000u;
out[1] = DAT_0047785c;
out[2] = flags | 0x11000u;
out[3] = DAT_0047785c;
return out + 4;
}
