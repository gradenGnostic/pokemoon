// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t DAT_00172c80;
extern uint32_t FUN_00173414(void* arg0, void* arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5, uint32_t arg6);
extern "C" uint32_t Auto_00172c1c(uint32_t* arg0, uint32_t arg1, uint32_t arg2, int32_t arg3) __asm__("Auto_00172c1c");
extern "C" uint32_t Auto_00172c1c(uint32_t* arg0, uint32_t arg1, uint32_t arg2, int32_t arg3) {
uint32_t local_c = 0;
uint32_t local_10 = 0;
uint32_t r = FUN_00173414((void*)&local_10, (void*)&local_c, 0, arg1, arg2, (uint32_t)arg3, 2);
if (((int32_t)r) < 0) { return DAT_00172c80; }
uint32_t v = local_c;
if (v != 0) { v = v - 1; }
*arg0 = v;
return 0;
}
