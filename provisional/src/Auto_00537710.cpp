// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_00146c30(void*,void*,uint32_t,uint32_t,uint32_t,void*,uint32_t);
extern void* DAT_005377d4;
extern void* DAT_005377d8;
extern void* DAT_005377dc;
extern void* DAT_005377e0;
extern "C" void* Auto_00537710(void* arg0) __asm__("Auto_00537710");
extern "C" void* Auto_00537710(void* arg0) {
uint32_t t = *(uint32_t*)((uint8_t*)arg0 + 8);
if (t != 3u) {
  FUN_00146c30(*(void**)arg0, DAT_005377d4, 2u, 0u, 0x81u, DAT_005377d8, 0x3au);
  return DAT_005377d4;
}
void* p = *(void**)((uint8_t*)arg0 + 0x28);
if (!p) {
  FUN_00146c30(*(void**)arg0, DAT_005377dc, 4u, 0u, 0x81u, DAT_005377d8, 0x44u);
  return DAT_005377dc;
}
void* q = *(void**)((uint8_t*)p + 0x18);
if (!q) {
  FUN_00146c30(*(void**)arg0, DAT_005377e0, 5u, 0u, 0x81u, DAT_005377d8, 0x4eu);
  return DAT_005377e0;
}
return reinterpret_cast<void*(*)(void*)>(q)(arg0);
}
