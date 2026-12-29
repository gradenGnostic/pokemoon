// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_004639d4(void*, int32_t*, uint32_t, uint32_t, float, float);
extern "C" void Auto_00465c84(void* arg0, int32_t* arg1, uint32_t arg2, uint32_t arg3, float arg4, float arg5) __asm__("Auto_00465c84");
extern "C" void Auto_00465c84(void* arg0, int32_t* arg1, uint32_t arg2, uint32_t arg3, float arg4, float arg5) {
void* obj = FUN_004639d4(arg0, arg1, arg2, arg3, arg4, arg5);
void* vt = *reinterpret_cast<void**>((void*)0x00465CE0);
*reinterpret_cast<void**>(obj) = vt;
*reinterpret_cast<void**>((uint8_t*)obj + 4) = (uint8_t*)vt + 0x58;
uint8_t* p = (uint8_t*)obj + 0x1000;
p[0x2f9] = 0;
p[0x2fa] = 0;
p[0x2fb] = 0;
p[0x2fc] = 0;
p[0x2fd] = 0;
p[0x2fe] = 0;
p[0x2ff] = 0;
p[0x300] = 0;
p[0x301] = 0;
}
