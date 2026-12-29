// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* f_00232050(void* arg0);
extern void* f_001e12d4(void* arg0, void* arg1);
extern void f_00236f28(void* arg0);
extern void f_00236f84(void* arg0);
extern void f_00480784(void* arg0, void* arg1);
extern int32_t f_001006ee(void* arg0, void* arg1, int32_t arg2);
extern void f_00236d68(void* arg0);
extern void f_0017c8a0(void* arg0, int32_t arg1, int32_t arg2, uint32_t arg3, uint32_t arg4);
extern uint8_t g_004ABA64;
extern "C" void Auto_004ab994(void* arg0, void* arg1) __asm__("Auto_004ab994");
extern "C" void Auto_004ab994(void* arg0, void* arg1) {
uint8_t* base = (uint8_t*)arg0 - 0x68;
void* p = f_00232050(arg0);
if (f_001e12d4(*(void**)((uint8_t*)p + 0x10), *(void**)(base + 0x6C)) == 0) return;
uint8_t local8[8];
f_00236f28(local8);
uint8_t** obj = (uint8_t**)arg1;
int32_t ok = ((int32_t (*)(void*, void*, void*))(*(void**)(obj[0] + 0x50)))(arg1, (void*)&g_004ABA64, local8);
if (ok != 0) {
  void* s0 = 0;
  uint32_t s4 = 0;
  f_00480784(local8, &s0);
  int32_t v = f_001006ee(s0, &s4, 10);
  f_00236d68(s0);
  if (v != 0) {
    uint32_t oldv = *(uint32_t*)(base + 0x13C);
    if ((int32_t)oldv != v) {
      uint32_t localc = *(uint32_t*)(local8 + 4);
      *(uint8_t*)(base + 0x191) = 1;
      f_0017c8a0(base + 0x98, 4, v, oldv, localc);
    }
  }
}
f_00236f84(local8);
}
