// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t DAT_003eb1dc;
extern uint32_t DAT_003eb1e0;
void* FUN_00100050(void*, uint32_t, uint32_t, uint32_t);
extern "C" void Auto_003eb198(uint32_t* arg0) __asm__("Auto_003eb198");
extern "C" void Auto_003eb198(uint32_t* arg0) {
uint8_t* r0 = (uint8_t*)arg0;
*(uint32_t*)r0 = DAT_003eb1dc;
r0[4] = 0;
*(uint32_t*)(r0 + 8) = 0;
*(uint32_t*)(r0 + 12) = 0;
r0 = (uint8_t*)arg0 + 24;
uint8_t* ret = (uint8_t*)FUN_00100050(r0, DAT_003eb1e0, 4, 1);
ret -= 0x18;
*(uint32_t*)(ret + 0x1c) = 0;
*(uint32_t*)(ret + 0x10) = 0;
*(uint32_t*)(ret + 0x14) = 0;
}
