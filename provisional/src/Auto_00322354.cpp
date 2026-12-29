// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t DAT_003223A0;
void FUN_00106398(void* arg0);
extern "C" uint8_t* Auto_00322354(uint8_t* arg0) __asm__("Auto_00322354");
extern "C" uint8_t* Auto_00322354(uint8_t* arg0) {
*(uint32_t*)(arg0 + 0x00) = DAT_003223A0;
*(uint32_t*)(arg0 + 0x04) = 0;
*(uint32_t*)(arg0 + 0x08) = 0;
*(uint32_t*)(arg0 + 0x0C) = 0xFFFFFFFF;
*(uint8_t*)(arg0 + 0x18) = 0;
*(uint8_t*)(arg0 + 0x19) = 0;
*(uint32_t*)(arg0 + 0x1C) = 0;
FUN_00106398(arg0 + 0x04);
*(uint8_t*)(arg0 + 0x19) = 0xFF;
*(uint8_t*)(arg0 + 0x18) = 0xFF;
*(uint32_t*)(arg0 + 0x10) = 0;
*(uint32_t*)(arg0 + 0x14) = 0;
return arg0;
}
