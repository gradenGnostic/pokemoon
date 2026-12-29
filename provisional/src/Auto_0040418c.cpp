// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" int32_t fun_00286df0(void*, int32_t);
extern "C" uint8_t flag_004041a4;
extern "C" void Auto_0040418c(void* arg0, int32_t arg1) __asm__("Auto_0040418c");
extern "C" void Auto_0040418c(void* arg0, int32_t arg1) {
if (arg1 == fun_00286df0(arg0, arg1)) {
    flag_004041a4 = 1;
}
void* o = *reinterpret_cast<void**>(static_cast<uint8_t*>(arg0) + 0x20);
void** vt = *reinterpret_cast<void***>(o);
void* fnptr = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(vt) + 0xc);
reinterpret_cast<void(*)(void*)>(fnptr)(o);
}
