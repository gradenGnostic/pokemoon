// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint8_t DAT_0018c670[];
void FUN_0018c624(void);
extern "C" void Auto_0018c624() __asm__("Auto_0018c624");
extern "C" void Auto_0018c624() {
uint8_t* g = DAT_0018c670;
if (g[5] != 0) return;
g[5] = 1;
FUN_0018c624();
*(uint32_t*)(g + 0x60) = 5;
FUN_0018c624();
*(uint32_t*)(g + 0x5c) = 0x7d0;
FUN_0018c624();
*(uint32_t*)(g + 0x64) = 0xa;
*(uint32_t*)(g + 0x68) = 0xf;
}
