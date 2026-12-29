// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_00483fb0(void* arg0);
void* FUN_00232050(void);
void* FUN_001e12d4(void* arg0, void* arg1);
void FUN_0017c1c0(void* arg0, uint32_t arg1, void* arg2, uint32_t arg3);
void FUN_002300ac(void* arg0);
extern "C" void Auto_002204c0(void* arg0) __asm__("Auto_002204c0");
extern "C" void Auto_002204c0(void* arg0) {
uint8_t* self = (uint8_t*)arg0;
uint32_t v[3];
v[0] = *(uint32_t*)(self + 0xA8);
v[1] = *(uint32_t*)(self + 0xAC);
v[2] = *(uint32_t*)(self + 0xB0);
FUN_00483fb0(v);
v[0] = *(uint32_t*)(self + 0xA8);
v[1] = *(uint32_t*)(self + 0xAC);
v[2] = *(uint32_t*)(self + 0xB0);
uint32_t b = *(uint8_t*)(self + 0x80);
void* ctx = FUN_00232050();
void* r = FUN_001e12d4(*(void**)((uint8_t*)ctx + 0x10), *(void**)(self + 0x6C));
if (r != 0) {
  uint32_t copy[3];
  copy[0] = v[0];
  copy[1] = v[1];
  copy[2] = v[2];
  FUN_0017c1c0(r, b, copy, 1);
}
FUN_002300ac(self);
}
