// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void sub_538328(void*, uint32_t*);
extern "C" void Auto_00145c14(void* arg0, int32_t arg1, uint32_t* arg2, uint32_t* arg3) __asm__("Auto_00145c14");
extern "C" void Auto_00145c14(void* arg0, int32_t arg1, uint32_t* arg2, uint32_t* arg3) {
*arg2 = (uint32_t)-1; *arg3 = (uint32_t)-1; sub_538328(*(void**)((uintptr_t)arg0 + 4), (uint32_t*)&arg1);
}
