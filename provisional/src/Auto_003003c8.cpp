// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
int32_t FUN_0030038c(uint32_t* arg0, uint32_t* arg1, uint32_t arg2);
extern "C" void Auto_003003c8(uint32_t arg0, uint32_t arg1, int32_t* arg2, uint32_t arg3) __asm__("Auto_003003c8");
extern "C" void Auto_003003c8(uint32_t arg0, uint32_t arg1, int32_t* arg2, uint32_t arg3) {
uint32_t frame[5];
uint32_t out = 0u;
frame[1] = 0xFFFFFFFFu;
frame[0] = arg1;
frame[2] = arg1;
int32_t r3 = FUN_0030038c(&out, frame, arg0);
uint32_t endp = arg1 + out;
if (arg2 != 0) {
  if (out != 0u) *arg2 = (int32_t)endp;
  else *arg2 = (int32_t)arg1;
}
if (out == 0u) return;
if (r3 > 0 && frame[0] == endp) return;
frame[1] = out;
frame[0] = arg1;
frame[2] = arg1;
FUN_0030038c(&out, frame, arg0);
return;
}
