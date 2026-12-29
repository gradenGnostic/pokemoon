// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void FUN_0027e608(uint32_t arg0, uint32_t arg1);
extern void FUN_0016e7f0(uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5, uint32_t arg6);
extern uint32_t g_lit_0016ea2c;
extern uint8_t* g_ptr_0016ea30;
extern "C" void Auto_0016e9bc(uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5) __asm__("Auto_0016e9bc");
extern "C" void Auto_0016e9bc(uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5) {
uint8_t* p;
FUN_0027e608(0, g_lit_0016ea2c);
p = g_ptr_0016ea30;
p[0] = 0;
((uint32_t*)(p + 4))[0] = 1;
((uint32_t*)(p + 4))[1] = 0;
FUN_0016e7f0(arg0, arg1, arg2, arg3, arg4, arg5, (uint32_t)p[1]);
}
