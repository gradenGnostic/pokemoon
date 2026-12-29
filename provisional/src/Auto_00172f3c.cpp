// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t FUN_00173d44(void* arg0);
extern void FUN_00105b38(uint32_t arg0, uint32_t arg1, uint32_t arg2);
extern "C" int32_t Auto_00172f3c() __asm__("Auto_00172f3c");
extern "C" int32_t Auto_00172f3c() {
int8_t local = 0;
uint32_t r = FUN_00173d44((void*)&local);
if ((r >> 31) != 0) { FUN_00105b38(r, 0, 1); }
return (int32_t)local;
}
