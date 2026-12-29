// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* FUN_0018FAC8(void* arg0, int32_t arg1, void* arg2);
extern void FUN_001824AC(void* arg0, void* arg1, uint32_t arg2, int32_t arg3);
extern void FUN_00186B04(uint32_t arg0, uint32_t arg1);
extern void* FUN_00233580(void* arg0);
extern void FUN_0017CAD8(void* arg0);
extern uint32_t D_001E0658;
extern uint32_t D_001E065C;
extern uint32_t D_001E0660;
extern uint32_t D_001E0664;
extern uint32_t D_001E0668;
extern "C" void Auto_001e05a0(uint32_t* arg0) __asm__("Auto_001e05a0");
extern "C" void Auto_001e05a0(uint32_t* arg0) {
void* p = *(void**)((uint8_t*)arg0 + 0x94);
*(uint32_t*)arg0 = D_001E0658;
if (p != 0) {
  void (**vt)(void*) = *(void (***)(void*))p;
  vt[1](p);
  *(void**)((uint8_t*)arg0 + 0x94) = (void*)0;
}
uint8_t flag = *((uint8_t*)arg0 + 0x10);
*(uint32_t*)arg0 = D_001E065C;
if (flag == 1) {
  void* r = FUN_0018FAC8((void*)arg0, 4, (void*)(uintptr_t)D_001E0660);
  if (r == 0) {
    FUN_001824AC((void*)(uintptr_t)D_001E0668, (void*)(uintptr_t)D_001E0664, 0xE000000Eu, 0);
  }
}
uint32_t lo = *(uint32_t*)((uint8_t*)arg0 + 0x88);
uint32_t hi = *(uint32_t*)((uint8_t*)arg0 + 0x8C);
FUN_00186B04(lo, hi);
void* q = *(void**)((uint8_t*)arg0 + 0x88);
*(uint32_t*)((uint8_t*)arg0 + 0x8C) = 0;
if (q != 0) {
  void (**vtq)(void*) = *(void (***)(void*))q;
  vtq[1](q);
}
void* t = FUN_00233580((void*)((uint8_t*)arg0 + 0x78));
t = FUN_00233580((void*)((uint8_t*)t - 0x10));
FUN_0017CAD8((void*)((uint8_t*)t - 0x68));
}
