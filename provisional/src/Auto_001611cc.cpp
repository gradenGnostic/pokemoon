// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_00232050(void*);
void FUN_00230218(void*);
extern "C" void Auto_001611cc(void* arg0, const uint32_t* arg1, void* arg2) __asm__("Auto_001611cc");
extern "C" void Auto_001611cc(void* arg0, const uint32_t* arg1, void* arg2) {
void* t = FUN_00232050(arg0);
if (t != 0) t = *(void**)((uint8_t*)t + 0xc);
void* r5 = (void*)((uintptr_t)t + 0x50);
void** vtable = *(void***)r5;
void (*m0)(void*) = (void(*)(void*))*(void**)((uint8_t*)vtable + 8);
m0(r5);
void** pp = (void**)arg2;
void* o = *pp;
uint8_t* ob = (uint8_t*)o;
if (*(uint8_t*)(ob + 0x22) == 2) {
  const uint32_t* f = arg1;
  uint32_t f0 = f[0];
  uint32_t f1 = f[1];
  uint32_t f2 = f[2];
  double d = *(const double*)(ob + 0x60);
  void** vt2 = *(void***)o;
  void (*m1)(void*, double) = (void(*)(void*, double)) *(void**)((uint8_t*)vt2 + 0x34);
  m1(o, d);
  uint32_t* dst = (uint32_t*)(ob + 0x7c);
  dst[0] = f0;
  dst[1] = f1;
  dst[2] = f2;
  FUN_00230218(o);
  uint32_t* rc = (uint32_t*)(ob + 4);
  *rc = *rc - 1;
  if (*rc == 0 && *(uint8_t*)(ob + 8) == 0) {
    *(uint8_t*)(ob + 8) = 1;
    void** vt3 = *(void***)o;
    void (*m2)(void*) = (void(*)(void*))*(void**)((uint8_t*)vt3 + 4);
    m2(o);
  }
}
void** vt5 = *(void***)r5;
void (*m3)(void*) = (void(*)(void*))*(void**)((uint8_t*)vt5 + 0xc);
m3(r5);
}
