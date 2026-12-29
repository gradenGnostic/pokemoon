// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t DAT_003eb244;
extern uint32_t DAT_003eb248;
extern void FUN_00100f1c(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3);
extern "C" uint32_t* Auto_003eb218(uint32_t* arg0) __asm__("Auto_003eb218");
extern "C" uint32_t* Auto_003eb218(uint32_t* arg0) {
*(uint32_t*)arg0 = DAT_003eb244;
FUN_00100f1c((uint8_t*)arg0 + 24, DAT_003eb248, 4, 1);
return arg0;
}
