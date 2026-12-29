// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_0022d50c(int32_t arg0, int32_t arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_0022d50c");
extern "C" void Auto_0022d50c(int32_t arg0, int32_t arg1, uint32_t arg2, uint32_t arg3) {
(void)arg2; void* __t = reinterpret_cast<void*(*)(int32_t,int32_t)>(0x001e82e4)(arg1, 0); void* __p = __t ? __t : reinterpret_cast<void*>(&arg3); reinterpret_cast<void(*)(int32_t,void*)>(0x00179480)(arg0, __p);
}
