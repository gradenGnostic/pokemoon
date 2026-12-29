// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_003b47a8(uint32_t*);
void FUN_003b8c28(uint32_t*, uint32_t*, uint32_t, uint32_t, uint32_t*);
extern "C" void Auto_003b8bdc(uint32_t* arg0, uint32_t* arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_003b8bdc");
extern "C" void Auto_003b8bdc(uint32_t* arg0, uint32_t* arg1, uint32_t arg2, uint32_t arg3) {
uint32_t helper[2];
FUN_003b47a8(helper);
uint32_t value[2];
value[0] = helper[0];
value[1] = helper[1];
FUN_003b8c28(arg0, arg1, arg2, arg3, value);
}
