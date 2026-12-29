// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_00148a20(uint32_t);
extern "C" void* Auto_00146a1c() __asm__("Auto_00146a1c");
extern "C" void* Auto_00146a1c() {
void* p = FUN_00148a20(0x18); if (p != 0) { uint32_t* q = (uint32_t*)p; q[0] = 0; q[1] = 0; q[2] = 0; q[3] = 0; q[4] = 0; q[5] = 0; q[5] = 1; } return p;
}
