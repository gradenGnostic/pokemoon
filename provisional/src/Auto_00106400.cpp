// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t DAT_00106454;
extern uint32_t DAT_00106458;
extern uint32_t DAT_0010645c;
extern uint32_t FUN_00100074(void);
extern "C" void Auto_00106400() __asm__("Auto_00106400");
extern "C" void Auto_00106400() {
thread_local uint8_t _tp[512];
uint8_t* tp = _tp;
uint32_t* p = (uint32_t*)(tp + 0x60);
*(uint32_t**)(tp + 0x5c) = p;
uint32_t flag = DAT_00106454;
p[1] = DAT_00106458;
p[2] = DAT_0010645c;
p[0] = 0u;
*((uint8_t*)p + 0xc) = 0u;
p[4] = 0u;
p[5] = 0u;
p[6] = 0u;
uint32_t r0 = (flag != 0u) ? FUN_00100074() : 0u;
p[7] = r0;
}
