// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t FUN_0027bf30(uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4);
uint32_t FUN_0027b1e8(uint32_t arg0, uint32_t arg1, void* arg2, uint32_t arg3);
extern uint32_t DAT_0027a600;
extern uint32_t DAT_0027a604;
extern "C" uint32_t Auto_0027a5a8(uint32_t arg0, uint32_t arg1) __asm__("Auto_0027a5a8");
extern "C" uint32_t Auto_0027a5a8(uint32_t arg0, uint32_t arg1) {
uint32_t r = FUN_0027bf30(0u, arg1, DAT_0027a604, DAT_0027a600, 0u);
if ((r & 0x80000000u) != 0) {
    return r;
}
uint32_t local = 0u;
r = FUN_0027b1e8(arg0, arg1, &local, 4u);
if ((r & 0x80000000u) != 0) {
    return r;
}
return 0u;
}
