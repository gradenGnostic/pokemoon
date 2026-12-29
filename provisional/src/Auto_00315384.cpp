// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t DAT_003153c0;
uint32_t sub_001089d0(uint32_t arg0, uint32_t arg1);
extern "C" uint8_t* Auto_00315384(uint8_t* arg0, uint32_t arg1) __asm__("Auto_00315384");
extern "C" uint8_t* Auto_00315384(uint8_t* arg0, uint32_t arg1) {
*(uint32_t*)(arg0 + 0) = DAT_003153c0;
*(uint16_t*)(arg0 + 4) = 0;
*(uint8_t*)(arg0 + 6) = 0;
*(uint32_t*)(arg0 + 8) = 0;
*(uint32_t*)(arg0 + 8) = sub_001089d0(arg1, 64);
return arg0;
}
