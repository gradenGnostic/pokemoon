// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* g_F8_ptr;
void* FUN_0x1074bc(uint32_t, uint32_t, uint32_t);
int32_t FUN_0x30181c(void*);
extern "C" void Auto_00344eec(int32_t arg0) __asm__("Auto_00344eec");
extern "C" void Auto_00344eec(int32_t arg0) {
if (g_F8_ptr == nullptr) {
    FUN_0x1074bc(0, 0, 0);
}
g_F8_ptr = nullptr;
FUN_0x30181c(reinterpret_cast<void*>(arg0));
}
