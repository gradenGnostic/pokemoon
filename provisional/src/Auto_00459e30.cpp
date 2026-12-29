// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t DAT_00459e6c;
uint8_t* FUN_0015af60(uint8_t* arg0);
extern "C" uint8_t* Auto_00459e30(uint8_t* arg0, uint32_t arg1) __asm__("Auto_00459e30");
extern "C" uint8_t* Auto_00459e30(uint8_t* arg0, uint32_t arg1) {
*(uint32_t*)arg0 = DAT_00459e6c;
*(uint32_t*)(arg0 + 4) = arg1;
uint8_t* v0 = FUN_0015af60(arg0 + 8) - 8;
v0[0x1c] = 0;
v0[0x1d] = 0;
v0[0x1e] = 0;
v0[0x1f] = 0x18;
*(uint32_t*)(v0 + 0x20) = 0xFFFFFFFFu;
return v0;
}
