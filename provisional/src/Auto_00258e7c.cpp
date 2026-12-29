// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* sub_371DA8(void* arg0, int32_t arg1, uint32_t* arg2, int32_t arg3, uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg7);
extern uint32_t g_type_258EA4;
extern "C" void* Auto_00258e7c(void* arg0, int32_t arg1, uint32_t* arg2, int32_t arg3, uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg7) __asm__("Auto_00258e7c");
extern "C" void* Auto_00258e7c(void* arg0, int32_t arg1, uint32_t* arg2, int32_t arg3, uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg7) {
void* result = sub_371DA8(arg0, arg1, arg2, arg3, arg4, arg5, arg6, arg7);
*(uint32_t*)result = g_type_258EA4;
return result;
}
