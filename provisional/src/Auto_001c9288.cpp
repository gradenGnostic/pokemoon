// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t sub_1C92B4(void* arg0, uint32_t arg1, void* arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5, uint32_t arg6);
extern "C" uint32_t Auto_001c9288(void* arg0, uint32_t arg1, void* arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5) __asm__("Auto_001c9288");
extern "C" uint32_t Auto_001c9288(void* arg0, uint32_t arg1, void* arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5) {
return sub_1C92B4(arg0, arg1, arg2, arg3, arg4, 2, arg5);
}
