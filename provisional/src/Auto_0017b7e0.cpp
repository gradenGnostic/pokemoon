// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern const uint32_t LIT_0017B804;
extern "C" void FUN_0017a8f0(void*, int32_t, uint32_t, uint32_t);
extern "C" void Auto_0017b7e0(int32_t arg0, uint32_t arg1) __asm__("Auto_0017b7e0");
extern "C" void Auto_0017b7e0(int32_t arg0, uint32_t arg1) {
uint32_t buf[3]; FUN_0017a8f0(buf, arg0, LIT_0017B804, arg1);
}
