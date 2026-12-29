// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_003488f4(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_003488f4");
extern "C" void Auto_003488f4(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) {
void* member = *reinterpret_cast<void**>((uint8_t*)arg0 + 0xd8);
*reinterpret_cast<void**>(arg0) = *reinterpret_cast<void**>((void*)0x00348974);
if (member) {
    void* g = *reinterpret_cast<void**>(*reinterpret_cast<void**>((void*)0x00348978));
    if (!g) g = *reinterpret_cast<void**>(*reinterpret_cast<void**>((void*)0x0034897C));
    if (!g) g = *reinterpret_cast<void**>(*reinterpret_cast<void**>((void*)0x00348980));
    void** vt = *reinterpret_cast<void***>(g);
    reinterpret_cast<void(*)(void*)>(vt[4])(member);
}
void* baseObj = *reinterpret_cast<void**>((uint8_t*)arg0 + 4);
void** vt2 = *reinterpret_cast<void***>(baseObj);
reinterpret_cast<void(*)(void*, void*)>(vt2[4])(baseObj, arg0);
}
