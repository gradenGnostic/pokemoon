// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* FUN_00100050(void* arg0, void* arg1, uint32_t arg2, uint32_t arg3);
extern void* DAT_0039982c;
extern void* DAT_00399830;
extern uint32_t DAT_00399834;
extern uint32_t DAT_00399838;
extern void FUN_00399664(void* arg0);
extern "C" void* Auto_003997a4(void* arg0) __asm__("Auto_003997a4");
extern "C" void* Auto_003997a4(void* arg0) {
uint8_t* r = (uint8_t*)FUN_00100050(arg0, DAT_0039982c, 0x2Cu, 6u);
r = (uint8_t*)FUN_00100050((void*)(r + 0x108), DAT_00399830, 0x34u, 4u) - 0x108;
*(uint32_t*)(r + 0x1D8) = 1u;
*(uint32_t*)(r + 0x1DC) = 0u;
*(uint32_t*)(r + 0x1E0) = 0u;
*(uint32_t*)(r + 0x1E8) = DAT_00399838;
*(uint8_t*)(r + 0x1EC) = 0u;
*(uint8_t*)(r + 0x1ED) = 0u;
*(uint16_t*)(r + DAT_00399834) = 0u;
*(uint8_t*)(r + 0x1F0) = 0u;
*(uint8_t*)(r + 0x1F1) = 0x3Eu;
*(uint8_t*)(r + 0x1F2) = 0u;
*(uint32_t*)(r + 0x204) = 0u;
*(uint8_t*)(r + 0x208) = 0u;
*(uint32_t*)(r + 0x4EC) = 0u;
*(uint8_t*)(r + 0x4F0) = 0u;
FUN_00399664((void*)r);
return (void*)r;
}
