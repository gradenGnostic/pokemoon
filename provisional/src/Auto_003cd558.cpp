// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t DAT_003cd5f4;
void* FUN_004b4968(uint32_t arg0);
void FUN_00357cd8(void* arg0);
uint32_t FUN_0016449c(uint32_t* arg0, uint32_t* arg1, uint32_t* arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg7, uint32_t arg8, uint32_t arg9, void* arg10, uint32_t arg11);
extern "C" uint32_t Auto_003cd558(uint32_t* arg0, uint32_t arg1, uint32_t* arg2, int32_t* arg3, int32_t arg4) __asm__("Auto_003cd558");
extern "C" uint32_t Auto_003cd558(uint32_t* arg0, uint32_t arg1, uint32_t* arg2, int32_t* arg3, int32_t arg4) {
uint32_t local_20;
void* allocated;
uint32_t computed;
uint32_t result;
local_20 = arg1 - 8;
allocated = FUN_004b4968(0x120);
computed = DAT_003cd5f4 + ((uint32_t)arg4 * 126);
result = FUN_0016449c(arg2, &local_20, arg0, arg1, 8, computed, 0x7e, computed, 0x7e, 0x300, allocated, 0x120);
if (allocated != 0) {
    FUN_00357cd8(allocated);
}
return result;
}
