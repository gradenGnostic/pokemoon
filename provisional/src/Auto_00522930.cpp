// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint8_t DAT_00522950[];
extern "C" void Auto_00522930(uint32_t arg0, uint32_t arg1) __asm__("nngxDisplayEnv");
extern "C" void Auto_00522930(uint32_t arg0, uint32_t arg1) {
uint8_t* base = DAT_00522950;
uint32_t idx = *(uint32_t*)(base + 0x124);
*(uint32_t*)(base + idx * 4 + 0x134) = arg0;
idx = *(uint32_t*)(base + 0x124);
*(uint32_t*)(base + idx * 4 + 0x140) = arg1;
}
