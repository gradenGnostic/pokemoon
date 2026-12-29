// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_00548584(uint8_t* arg0) __asm__("Auto_00548584");
extern "C" void Auto_00548584(uint8_t* arg0) {
uintptr_t* o = reinterpret_cast<uintptr_t*>(arg0);
uintptr_t arr = o[2];
if (arr != 0) {
    uint32_t** countHandle = reinterpret_cast<uint32_t**>(0x005485e8);
    uint32_t i = 0;
    while (i < **countHandle) {
        uintptr_t elem = arr + i * 20;
        void** vtable = reinterpret_cast<void**>(reinterpret_cast<uintptr_t*>(elem)[0]);
        reinterpret_cast<void(*)(void*)>(vtable[0])(reinterpret_cast<void*>(elem));
        ++i;
    }
    delete[] reinterpret_cast<uint8_t*>(arr);
    o[2] = 0;
}
}
