// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_00232050(void*);
void FUN_0017b918(void*);
void FUN_0017b020(void*);
void FUN_0017b9dc(void*);
extern "C" uint32_t Auto_0019b094(void* arg0, uint32_t arg1, void* arg2) __asm__("Auto_0019b094");
extern "C" uint32_t Auto_0019b094(void* arg0, uint32_t arg1, void* arg2) {
void* _t = FUN_00232050(arg0);
void* _r0 = _t ? *(void**)((uint8_t*)_t + 0xc) : 0;
void* r7 = (void*)((uint8_t*)_r0 + 0x50);
void** _vt = (void**)*(void**)r7;
((void(*)(void*))_vt[2])(r7);
void* _p = *(void**)((uint8_t*)arg0 + 0xc4);
void* r5 = (void*)((uint8_t*)arg0 + 0xb4);
void* r4 = *(void**)_p;
void* end = *(void**)((uint8_t*)r5 + 0x10);
while (r4 != end) {
  uint8_t _local[0x6c];
  FUN_0017b918(_local);
  uint8_t _b = _local[0x64];
  if (_b == 0) FUN_0017b020(_local);
  float* _s = (float*)((uint8_t*)arg2 + 4);
  uint8_t* _d0 = (uint8_t*)*(void**)(_local + 4);
  float* _d = (float*)(_d0 + 4);
  _d[0] = _s[0]; _d[1] = _s[1]; _d[2] = _s[2]; _d[3] = _s[3]; _d[4] = _s[4]; _d[5] = _s[5]; _d[6] = _s[6];
  _local[0x65] = 0;
  void* _nc = *(void**)((uint8_t*)r4 + 8);
  void** _vt2 = (void**)*(void**)_nc;
  uint32_t _ret = ((uint32_t(*)(void*, uint32_t))_vt2[2])(_nc, arg1);
  if (_ret != 0) {
    FUN_0017b9dc(_local);
    void** _v7 = (void**)*(void**)r7;
    ((void(*)(void*))_v7[3])(r7);
    return 0;
  }
  FUN_0017b9dc(_local);
  r4 = *(void**)r4;
}
void** _v7 = (void**)*(void**)r7;
((void(*)(void*))_v7[3])(r7);
return 1;
}
