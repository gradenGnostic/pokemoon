// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t DAT_002302a4;
extern "C" void Auto_00230240(uint8_t* arg0, uint8_t arg1, uint8_t* arg2) __asm__("Auto_00230240");
extern "C" void Auto_00230240(uint8_t* arg0, uint8_t arg1, uint8_t* arg2) {
*(uint32_t*)(arg0 + 4) = 0;
*(uint32_t*)(arg0 + 4) = 1;
arg0[8] = 0;
*(uint32_t*)(arg0 + 0x0c) = 0;
*(uint32_t*)arg0 = DAT_002302a4;
*(uint32_t*)(arg0 + 0x10) = 0;
*(uint32_t*)(arg0 + 0x1c) = 0;
arg0[0x20] = arg1;
arg0[0x21] = *arg2;
*(uint32_t*)(arg0 + 0x30) = 0;
*(uint32_t*)(arg0 + 0x34) = 0;
arg0[0x22] = 0;
*(uint32_t*)(arg0 + 0x24) = 0;
*(uint32_t*)(arg0 + 0x28) = 0;
*(uint32_t*)(arg0 + 0x18) = 0;
arg0[0x38] = 0;
arg0[0x39] = 0;
arg0[0x14] = 0;
}
