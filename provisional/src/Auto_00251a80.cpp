// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t FUN_00484CF8(uint32_t arg0, void* arg1, uint32_t arg2);
extern uint32_t DAT_00251AB0;
extern "C" uint32_t Auto_00251a80(uint32_t arg0, void* arg1, void* arg2, uint32_t arg3, uint32_t arg4) __asm__("Auto_00251a80");
extern "C" uint32_t Auto_00251a80(uint32_t arg0, void* arg1, void* arg2, uint32_t arg3, uint32_t arg4) {
uint32_t r0;
if (arg1 == 0 || arg2 == 0) {
    r0 = DAT_00251AB0;
} else {
    r0 = FUN_00484CF8(arg4, arg1, arg3);
    *(uint32_t*)arg2 = r0;
    r0 = 0;
}
return r0;
}
