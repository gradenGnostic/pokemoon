// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* DAT_00341d30;
extern "C" void FUN_00341cd4(void*);
extern "C" void FUN_00166de8(void);
extern "C" void Auto_00341ce4(void* arg0) __asm__("Auto_00341ce4");
extern "C" void Auto_00341ce4(void* arg0) {
uint8_t frame[8];
FUN_00341cd4(frame);
uint8_t* g = (uint8_t*)DAT_00341d30;
if (!g[0]) {
  FUN_00166de8();
  g[0] = 1;
}
if (!g[1]) g[1] = 1;
*(uint32_t*)arg0 = *(uint32_t*)(frame);
*(uint32_t*)((uint8_t*)arg0 + 4) = *(uint32_t*)(frame + 4);
}
