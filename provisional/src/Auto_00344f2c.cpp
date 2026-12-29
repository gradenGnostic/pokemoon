// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* g_F7_ptr;
void* FUN_0x1074bc(uint32_t, uint32_t, uint32_t);
extern "C" uint32_t Auto_00344f2c(uint32_t arg0) __asm__("Auto_00344f2c");
extern "C" uint32_t Auto_00344f2c(uint32_t arg0) {
uint32_t value = arg0;
if (g_F7_ptr == nullptr) {
    FUN_0x1074bc(0, 0, 0);
}
g_F7_ptr = nullptr;
return value;
}
