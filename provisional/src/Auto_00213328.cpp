// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_0022ba60(uint8_t* a0, void* a1, void* a2, uint32_t a3, void* a4, uint32_t a5, void* a6);
extern "C" void* Auto_00213328(uint8_t* arg0, void* arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4) __asm__("Auto_00213328");
extern "C" void* Auto_00213328(uint8_t* arg0, void* arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4) {
uint8_t local_c = 0;
uint16_t local_10 = 1;
uint32_t saved_arg2 = arg2;
uint32_t saved_arg3 = arg3;
return FUN_0022ba60(arg0 + 0x9c, arg1, &saved_arg2, arg4, &local_c, saved_arg3, &local_10);
}
