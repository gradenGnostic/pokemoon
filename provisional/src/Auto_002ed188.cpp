// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
int32_t FUN_00499a50(void*, void*);
void FUN_003537cc(void*, void*, uint32_t);
void FUN_00352e68(void*, void*, uint32_t);
void FUN_00350c84(void*, void*, float);
void FUN_00353350(void*, void*, float);
void FUN_00352ddc(void*, void*);
extern float FLOAT_002ed25c;
extern float FLOAT_002ed260;
extern "C" void Auto_002ed188(void* arg0, uint32_t arg1, int32_t arg2) __asm__("Auto_002ed188");
extern "C" void Auto_002ed188(void* arg0, uint32_t arg1, int32_t arg2) {
uint8_t* self = (uint8_t*)arg0;
*(uint8_t*)(self + 0x39) = (uint8_t)arg1;
if (arg2 == 0) return;
{
  void* r5;
  void* r6;
  void* cur = *(void**)(self + 0x14);
  if (arg1 != 0) { r5 = *(void**)(self + 0x28); r6 = *(void**)(self + 0x2c); }
  else { r5 = *(void**)(self + 0x2c); r6 = *(void**)(self + 0x28); }
  if (cur != r5) {
    void* ctx = *(void**)(self + 8);
    if (FUN_00499a50(ctx, r5) == 0) {
      FUN_003537cc(*(void**)(self + 8), r5, 1);
    }
    FUN_00352e68(*(void**)(self + 8), r5, 1);
    FUN_00350c84(*(void**)(self + 8), r5, FLOAT_002ed260);
  }
  if (*(void**)(self + 0x14) != r5) {
    FUN_00353350(*(void**)(self + 8), r5, FLOAT_002ed25c);
  }
  if (*(void**)(self + 0x14) != r6) {
    void* ctx2 = *(void**)(self + 8);
    if (FUN_00499a50(ctx2, r6) != 0) {
      FUN_00352ddc(*(void**)(self + 8), r6);
    }
  }
}
}
