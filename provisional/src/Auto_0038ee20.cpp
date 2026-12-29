// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_0038ee20(void* arg0, void* arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_0038ee20");
extern "C" void Auto_0038ee20(void* arg0, void* arg1, uint32_t arg2, uint32_t arg3) {
uint8_t* p = static_cast<uint8_t*>(arg1);
void* first = *reinterpret_cast<void**>(p + 0xf8);
void* next = *reinterpret_cast<void**>(p + 0x4a0);
if (next != 0) {
    void* vt = *reinterpret_cast<void**>(first);
    reinterpret_cast<void(*)(void*, uint32_t, uint32_t, uint32_t)>(reinterpret_cast<void**>(vt)[11])(first, arg3, 0, 0x1f);
    void* second = *reinterpret_cast<void**>(static_cast<uint8_t*>(next) + 0xf8);
    void* vt2 = *reinterpret_cast<void**>(second);
    reinterpret_cast<void(*)(void*, uint32_t, uint32_t, uint32_t)>(reinterpret_cast<void**>(vt2)[11])(second, arg3, 0, 0x1f);
} else {
    void* vt = *reinterpret_cast<void**>(first);
    reinterpret_cast<void(*)(void*, uint32_t, uint32_t, uint32_t)>(reinterpret_cast<void**>(vt)[11])(first, arg2, 0, 0x1f);
}
}
