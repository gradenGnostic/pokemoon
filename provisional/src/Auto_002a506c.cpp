// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_004856a8(void*, int32_t, int32_t, void*, int32_t);
uint32_t* FUN_002a3a00(void*, uint32_t*);
void FUN_00108b84(void*, void*);
extern "C" uint32_t* Auto_002a506c(void* arg0, uint32_t* arg1, int32_t arg2, int32_t arg3, uint8_t* arg4) __asm__("Auto_002a506c");
extern "C" uint32_t* Auto_002a506c(void* arg0, uint32_t* arg1, int32_t arg2, int32_t arg3, uint8_t* arg4) {
uint8_t* o = (uint8_t*)arg0;
uint8_t* p5 = arg4;
uint8_t b64 = p5[0x64];
uint8_t b65 = p5[0x65];
uint8_t* r8 = p5 + 4;
uint8_t flags = p5[0x7c];
if (!((flags & 8) && p5[0x66] == 0)) {
  FUN_004856a8(o, arg2, arg3, p5, 0);
}
uint32_t old = *(uint32_t*)(o + 0x618);
uint32_t* r7 = arg1;
if (old != b64) {
  uint8_t t = o[0x30];
  if (t != 0) r7 = FUN_002a3a00(o, r7);
  *(uint32_t*)(o + 0x618) = b64;
}
if (b64 != 0) {
  if (b64 >= 2) {
    uint8_t t = o[0x30];
    if (t != 0) r7 = FUN_002a3a00(o, r7);
  }
  uint8_t old31 = o[0x31];
  uint8_t* r0ptr = o + ((uint32_t)old31 << 4) + 0x1f8;
  *(float*)(o + 0x604) = (float)old31;
  FUN_00108b84(r0ptr, r8);
  o[0x31] = (uint8_t)(old31 + b64);
}
o[0x5fa] = b65;
return r7;
}
