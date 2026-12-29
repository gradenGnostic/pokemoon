// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t FUN_003ece74(void* arg0, uint32_t arg1);
extern uint32_t FUN_003ed0e4(void* arg0, uint32_t arg1);
extern uint32_t FUN_003ecdbc(void* arg0, uint32_t arg1);
extern void FUN_003ece18(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5);
extern "C" void* Auto_003ed1f0(void* arg0, uint32_t* arg1) __asm__("Auto_003ed1f0");
extern "C" void* Auto_003ed1f0(void* arg0, uint32_t* arg1) {
uint32_t v0 = FUN_003ece74(arg0, arg1[0]);
**(uint32_t**)((uint8_t*)arg0 + 0x1c) = v0;
uint32_t v1 = FUN_003ed0e4(arg0, arg1[1]);
**(uint32_t**)((uint8_t*)arg0 + 0x20) = v1;
uint32_t v2 = FUN_003ecdbc(arg0, **(uint32_t**)((uint8_t*)arg0 + 0x1c));
**(uint32_t**)((uint8_t*)arg0 + 0x18) = v2;
FUN_003ece18(arg0, v2, **(uint32_t**)((uint8_t*)arg0 + 0x20), 0, 0, 2);
return arg0;
}
