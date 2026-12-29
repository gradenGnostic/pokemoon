// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_00148a20(uint32_t);
extern "C" void* Auto_00146c54() __asm__("Auto_00146c54");
extern "C" void* Auto_00146c54() {
void* p = FUN_00148a20(0x20); if (p != 0) { uint32_t* q = (uint32_t*)p; q[0] = 0; q[1] = 0; q[2] = 0; q[3] = 0; q[4] = 0; q[5] = 0; q[6] = 0; q[7] = 0; } return p;
}
