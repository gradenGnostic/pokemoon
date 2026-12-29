// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t DAT_001f000c;
extern void** DAT_001f0010;
extern "C" void Auto_001efff0(void* arg0, uint32_t arg1, uint32_t arg2) __asm__("Auto_001efff0");
extern "C" void Auto_001efff0(void* arg0, uint32_t arg1, uint32_t arg2) {
*(uint32_t*)arg0 = DAT_001f000c;
*(uint32_t*)((uint8_t*)arg0 + 8) = arg1;
*((uint8_t*)arg0 + 4) = (uint8_t)arg2;
DAT_001f0010[arg2] = arg0;
}
