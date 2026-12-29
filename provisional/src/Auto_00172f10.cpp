// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t DAT_00172f38;
extern uint32_t FUN_00106874(void* arg0, uint32_t arg1, uint32_t arg2);
extern void FUN_00105b38(uint32_t arg0, uint32_t arg1, uint32_t arg2);
extern "C" uint32_t Auto_00172f10() __asm__("Auto_00172f10");
extern "C" uint32_t Auto_00172f10() {
uint8_t local = 0;
uint32_t r = FUN_00106874((void*)&local, 1, DAT_00172f38);
if ((r >> 31) != 0) { FUN_00105b38(r, 0, 1); }
return (uint32_t)local;
}
