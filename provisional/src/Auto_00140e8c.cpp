// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void fn_0x1461a0(void*, void*);
extern "C" void Auto_00140e8c(void* arg0) __asm__("Auto_00140e8c");
extern "C" void Auto_00140e8c(void* arg0) {
if (arg0 == 0) return;
uint8_t* p = reinterpret_cast<uint8_t*>(arg0);
void* next = *reinterpret_cast<void**>(p + 0x04);
if (next != 0) {
    reinterpret_cast<void (*)(void*)>(*reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(next) + 0x18))(arg0);
}
if ((*reinterpret_cast<uint32_t*>(p + 0x20) & 1u) != 0u) {
    fn_0x1461a0(arg0, *reinterpret_cast<void**>(p));
}
}
