// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t FUN_00583ad4(uint32_t arg0, uint32_t arg1, uint32_t arg2);
extern "C" uint32_t Auto_00412ad8(uint32_t arg0, uint32_t arg1) __asm__("Auto_00412ad8");
extern "C" uint32_t Auto_00412ad8(uint32_t arg0, uint32_t arg1) {
uint32_t *l0;
l0 = *(uint32_t **)(uintptr_t)0x00412AECu;
return FUN_00583ad4(arg0, l0[0], l0[1]);
}
