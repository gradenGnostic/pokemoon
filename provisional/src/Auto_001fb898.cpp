// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t FUN_0010ef98(uint32_t*, uint32_t);
void FUN_00107750(void);
extern "C" void Auto_001fb898(uint32_t* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_001fb898");
extern "C" void Auto_001fb898(uint32_t* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) {
uint32_t* obj = arg0;
if (obj[1] == 0) {
    uint32_t** global_slot = (uint32_t**)(uintptr_t)0x001FB8DCULL;
    uint32_t* g = *global_slot;
    uint32_t stack_value = 0;
    uint32_t ret = FUN_0010ef98(&stack_value, g[5]);
    if (ret >> 31) FUN_00107750();
    obj[2] = stack_value;
}
obj[1] = obj[1] + 1;
}
