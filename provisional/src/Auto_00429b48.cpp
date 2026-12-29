// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t FUN_003f0bb8(void* arg0);
void* FUN_00105500(uint32_t arg0, uint32_t arg1);
void* FUN_00429eb4(void* arg0, uint32_t arg1);
void FUN_003f0c08(void* arg0, void* arg1);
extern "C" void Auto_00429b48(void* arg0, void* arg1) __asm__("Auto_00429b48");
extern "C" void Auto_00429b48(void* arg0, void* arg1) {
uint8_t* self = (uint8_t*)arg0;
void* obj = *(void**)(self + 0x20);
uint32_t v;
uint8_t* p;
v = FUN_003f0bb8(obj);
p = (uint8_t*)FUN_00105500(0x1a8u, v);
if (p != (void*)0) {
  v = FUN_003f0bb8(obj);
  p = (uint8_t*)FUN_00429eb4(p, v);
}
FUN_003f0c08(obj, p);
{
  float* dst = (float*)(p + 0xac);
  float* src = (float*)arg1;
  dst[0] = src[0];
  dst[1] = src[1];
  dst[2] = src[2];
  dst[3] = src[3];
  dst[4] = src[4];
  dst[5] = src[5];
  dst[6] = src[6];
  dst[7] = src[7];
}
}
