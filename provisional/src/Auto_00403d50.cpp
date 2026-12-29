// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_00403d50(uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_00403d50");
extern "C" void Auto_00403d50(uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) {
uint32_t r;
r = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x003F6430u)(arg0, arg1, arg2, arg3);
if (r != 0u) {
    ((void (*)(uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x001866A0u)(arg0, arg1, arg2, arg3);
    return;
}
return;
}
