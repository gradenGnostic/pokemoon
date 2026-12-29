// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_00258e7c(void* arg0, int32_t arg1, void* arg2, int32_t arg3, uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg7);
extern uint32_t DAT_002528e8;
extern uint8_t** DAT_002528ec;
extern "C" void* Auto_002528a0(void* arg0, int32_t arg1, void* arg2, int32_t arg3, uint32_t arg4) __asm__("Auto_002528a0");
extern "C" void* Auto_002528a0(void* arg0, int32_t arg1, void* arg2, int32_t arg3, uint32_t arg4) {
void* r0;
uint8_t* r2;
r0 = FUN_00258e7c(arg0, arg1, arg2, arg3, 1u, 0x7FFFFFFFu, arg4, 0x20u);
*(uint32_t*)r0 = DAT_002528e8;
r2 = *DAT_002528ec;
*(void**)((uint8_t*)r0 + 0x88) = r2;
*(uint32_t*)(r2 + 0x1150) = 0;
return r0;
}
