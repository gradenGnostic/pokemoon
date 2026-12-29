// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern float g_3746c0;
extern "C" void fun_3add20(int32_t, float);
extern "C" uint8_t fun_3adeb0(int32_t);
extern "C" uint8_t Auto_0037469c(int32_t arg0) __asm__("Auto_0037469c");
extern "C" uint8_t Auto_0037469c(int32_t arg0) {
fun_3add20(0, g_3746c0);
*(uint8_t*)((uintptr_t)arg0 + 0x38) = 0u;
return fun_3adeb0(0);
}
