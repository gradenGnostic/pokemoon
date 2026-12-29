// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* DAT_00407168;
int32_t FUN_00401594(void*, void*);
void FUN_004027a8(void*, void*, uint8_t, uint8_t, uint8_t, double);
extern "C" void Auto_004070e4(int32_t arg0, uint8_t arg1, uint8_t arg2, uint8_t arg3, double arg4) __asm__("Auto_004070e4");
extern "C" void Auto_004070e4(int32_t arg0, uint8_t arg1, uint8_t arg2, uint8_t arg3, double arg4) {
void* g = DAT_00407168;
if (g != 0) {
    void* p = reinterpret_cast<void*>(static_cast<uintptr_t>(arg0));
    FUN_00401594(g, p);
    FUN_004027a8(g, p, arg1, arg2, arg3, arg4);
}
}
