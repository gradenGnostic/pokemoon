// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void FUN_001fd27c(void*, void*, void*, uint32_t, float, void*);
extern "C" void Auto_00550518(void* arg0, void* arg1, void* arg2, uint32_t arg3, float arg4, uint32_t arg5, float arg6, float arg7) __asm__("Auto_00550518");
extern "C" void Auto_00550518(void* arg0, void* arg1, void* arg2, uint32_t arg3, float arg4, uint32_t arg5, float arg6, float arg7) {
float __v[2] = { arg6, arg7 };
FUN_001fd27c(reinterpret_cast<uint8_t*>(arg0) + 0x18, arg1, arg2, arg3, arg4, __v);
}
