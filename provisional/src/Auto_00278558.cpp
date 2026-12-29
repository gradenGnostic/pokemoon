// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t FUN_001047bc(void);
extern uint32_t FUN_001047ac(void);
extern uint32_t FUN_00171a54(void);
extern uint32_t FUN_00171a3c(void);
extern "C" uint32_t Auto_00278558(uint32_t arg0) __asm__("Auto_00278558");
extern "C" uint32_t Auto_00278558(uint32_t arg0) {
uint32_t r5;
uint32_t r0;
r5 = FUN_001047bc();
r0 = FUN_001047ac();
if (r5 <= arg0 && arg0 < r0 + r5) return 1u;
r5 = FUN_00171a54();
r0 = FUN_00171a3c();
if (r5 == 0u) return 0u;
if (r5 > arg0) return 0u;
if (arg0 < r0 + r5) return 1u;
return 0u;
}
