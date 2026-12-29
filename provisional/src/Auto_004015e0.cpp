// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* G_00401628;
extern void* DAT_0040162C;
extern void* DAT_00401630;
uint32_t FUN_0040c9d8(void*);
uint32_t FUN_0040c9c4(void*);
void FUN_0023f874(void*);
void FUN_0023f864(void*);
extern "C" void Auto_004015e0() __asm__("Auto_004015e0");
extern "C" void Auto_004015e0() {
void* g = G_00401628;
void* obj = *(void**)((uint8_t*)g + 0x2c);
if (FUN_0040c9d8(obj) != 0) {
  *((uint8_t*)g + 3) = 1;
  return;
}
obj = *(void**)((uint8_t*)g + 0x2c);
if (FUN_0040c9c4(obj) != 0) return;
FUN_0023f874(DAT_0040162C);
FUN_0023f864(DAT_00401630);
*((uint8_t*)g + 3) = 1;
}
