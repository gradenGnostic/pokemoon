// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t DAT_00173d3c;
extern uint32_t DAT_00173d40;
uintptr_t FUN_thread_pointer(void);
int32_t FUN_svc_00000032(uint32_t);
extern "C" int32_t Auto_00173cfc(uint32_t arg0, uint32_t* arg1) __asm__("Auto_00173cfc");
extern "C" int32_t Auto_00173cfc(uint32_t arg0, uint32_t* arg1) {
uintptr_t tp = FUN_thread_pointer();
uint32_t* cmd = (uint32_t*)(tp + 0x80);
cmd[0] = DAT_00173d3c;
cmd[1] = arg0;
uint32_t r0 = *(uint32_t *)(uintptr_t)DAT_00173d40;
int32_t res = FUN_svc_00000032(r0);
if ((res & (int32_t)0x80000000) == 0) {
    arg1[0] = cmd[2];
    arg1[1] = cmd[3];
    res = (int32_t)cmd[1];
}
return res;
}
