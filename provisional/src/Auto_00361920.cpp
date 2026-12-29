// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t* DAT_003619e8;
extern uint32_t* DAT_003619ec;
extern "C" void Auto_00361920(uint8_t* arg0, void* arg1, uint8_t* arg2) __asm__("Auto_00361920");
extern "C" void Auto_00361920(uint8_t* arg0, void* arg1, uint8_t* arg2) {
(*(void (**)(void*))(*(uint8_t**)arg0 + 0x10))(arg0);
uint32_t t1 = *DAT_003619e8;
uint8_t* it = (*(uint8_t* (**)(uint8_t*))(*(uint8_t**)(arg2 + 8) + 8))(arg2 + 8);
uint8_t* found = 0;
if (it != 0) { do { if (*(uint32_t*)it == t1) { found = arg2; break; } it = *(uint8_t**)(it + 4); } while (it != 0); }
*(uint8_t**)(arg0 + 0x24) = found;
uint32_t t2 = *DAT_003619ec;
it = (*(uint8_t* (**)(uint8_t*))(*(uint8_t**)(arg2 + 8) + 8))(arg2 + 8);
found = 0;
if (it != 0) { do { if (*(uint32_t*)it == t2) { found = arg2; break; } it = *(uint8_t**)(it + 4); } while (it != 0); }
*(uint8_t**)(arg0 + 0x28) = found;
*(uint32_t*)(arg0 + 0x10) = 0;
(*(void (**)(void*, void*))(*(uint8_t**)arg0 + 0x0c))(arg0, arg1);
*(void**)(arg0 + 0x20) = arg1;
}
