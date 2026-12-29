// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_00345b6c(int32_t arg0, int32_t arg1) __asm__("Auto_00345b6c");
extern "C" void Auto_00345b6c(int32_t arg0, int32_t arg1) {
void* self = reinterpret_cast<void*>(arg0);
void** slot = reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(self) + (arg1 << 2) + 0x30);
void* obj = *slot;
if (obj != nullptr) {
    void** vt = *reinterpret_cast<void***>(obj);
    reinterpret_cast<void(*)(void*)>(vt[2])(obj);
    *slot = nullptr;
    uint8_t* cp = reinterpret_cast<uint8_t*>(self) + 7;
    *cp = *cp - 1;
}
}
