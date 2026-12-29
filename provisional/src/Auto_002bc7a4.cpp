// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint8_t* FUN_002bc93c(uint8_t* arg0);
void FUN_002b3c94(uint8_t* arg0);
extern uint8_t PTR_002BC834[];
extern "C" uint8_t* Auto_002bc7a4(uint8_t* arg0) __asm__("Auto_002bc7a4");
extern "C" uint8_t* Auto_002bc7a4(uint8_t* arg0) {
uint8_t* r4 = FUN_002bc93c(arg0);
uint8_t* r0 = r4 + 0x44;
*(uint32_t*)(r0 + 4) = 0;
*(uint32_t*)(r0 + 8) = 0;
*(uint32_t*)(r4 + 0x54) = 0;
*(void**)(r4 + 0x44) = PTR_002BC834 + 0x30;
*(void**)(r4 + 0x50) = PTR_002BC834 + 0x44;
*(void**)r4 = PTR_002BC834;
*(uint32_t*)(r4 + 0x58) = 0;
FUN_002b3c94(r4 + 0x78);
r4[0x8c] = 0;
r4[0x8d] = 0;
r4[0x8e] = 0;
r4[0x8f] = 0;
r4[0x90] = 0;
r4[0xa1] = 0;
r4[0xa2] = 0;
r4[0xa3] = 0;
*(uint32_t*)(r4 + 0xa4) = 0;
*(uint32_t*)(r4 + 0xa8) = 0;
*(uint32_t*)(r4 + 0xac) = 0;
*(uint32_t*)(r4 + 0xb0) = 0;
*(uint32_t*)(r4 + 0xb4) = 0;
*(uint32_t*)(r4 + 0xb8) = 0xFFFFFFFFu;
*(uint32_t*)(r4 + 0xbc) = 0;
*(uint32_t*)(r4 + 0xc0) = 0;
return r4;
}
