// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* G_001BC418;
extern void* G_001BC41C;
extern void* G_001BC420;
int32_t FUN_0047b918(void*);
void FUN_0023345c(void*);
int32_t FUN_00588cac(void*);
void FUN_00233580(void*);
void* FUN_001bb798(uint32_t);
void FUN_00240c90(void*, void*);
extern "C" void Auto_001bc340(uint8_t* arg0, int32_t* arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_001bc340");
extern "C" void Auto_001bc340(uint8_t* arg0, int32_t* arg1, uint32_t arg2, uint32_t arg3) {
if (FUN_0047b918(arg1) == 0) {
  void* g = G_001BC418;
  void* tmp = *(void**)((uint8_t*)g + 4);
  uint8_t sp[0x1c];
  *(void**)(sp + 4) = tmp;
  uint8_t* obj = sp + 8;
  FUN_0023345c(obj);
  *(void**)obj = G_001BC41C;
  if (FUN_00588cac(obj) == 0) {
    FUN_00233580(obj);
  } else {
    int32_t r2 = FUN_00588cac(obj);
    if (r2 != 0) {
      if ((*(uint8_t**)(sp + 0x0c))[0x87] == 3) {
        FUN_00233580(obj);
      } else {
        FUN_00233580(obj);
        *(void**)sp = G_001BC420;
        FUN_00240c90(arg0, sp);
        return;
      }
    } else {
      FUN_00233580(obj);
      *(void**)sp = G_001BC420;
      FUN_00240c90(arg0, sp);
      return;
    }
  }
}
uint32_t idx = *(uint32_t*)((uint8_t*)arg1 + 0x58) >> 22;
void* o = FUN_001bb798(idx);
void** vt = *(void***)o;
void (*fn)(void*, void*, void*, uint32_t, uint32_t) = (void (*)(void*, void*, void*, uint32_t, uint32_t))vt[0x38 / sizeof(void*)];
fn(arg0, o, (void*)arg1, arg2, arg3);
}
