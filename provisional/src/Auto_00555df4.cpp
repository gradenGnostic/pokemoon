// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_00555cc4(uint32_t*, uint32_t*, uint32_t*, int32_t, uint32_t);
extern "C" void Auto_00555df4(uint32_t* arg0, uint32_t* arg1, int32_t arg2) __asm__("Auto_00555df4");
extern "C" void Auto_00555df4(uint32_t* arg0, uint32_t* arg1, int32_t arg2) {
uint32_t stack_slot = *arg1; FUN_00555cc4(arg0, arg1, &stack_slot, arg2, *arg1);
}
