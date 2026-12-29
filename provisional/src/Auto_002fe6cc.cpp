// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t FUN_002FE6CC_LIT_14;
extern uint32_t FUN_002FE6CC_LIT_20;
uint32_t FUN_00101d60(void* arg0, void* arg1, uint32_t arg2);
extern "C" uint32_t Auto_002fe6cc(void* arg0, uint32_t arg1, void* arg2) __asm__("Auto_002fe6cc");
extern "C" uint32_t Auto_002fe6cc(void* arg0, uint32_t arg1, void* arg2) {
*(uint32_t*)((uint8_t*)arg2 + 0x0C) = arg1;
*(uint32_t*)((uint8_t*)arg2 + 0x14) = FUN_002FE6CC_LIT_14;
*(uint32_t*)((uint8_t*)arg2 + 0x20) = FUN_002FE6CC_LIT_20;
*(uint32_t*)((uint8_t*)arg2 + 0x10) = 0;
return FUN_00101d60(arg0, arg2, 0);
}
