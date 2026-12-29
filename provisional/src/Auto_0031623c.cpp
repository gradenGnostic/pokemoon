// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void FUN_00357cd8(void*);
extern "C" void* DAT_00316298;
extern "C" void* Auto_0031623c(void* arg0) __asm__("Auto_0031623c");
extern "C" void* Auto_0031623c(void* arg0) {
*reinterpret_cast<void**>(arg0) = DAT_00316298;
uint32_t count = *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(arg0) + 8);
uint32_t i = 0;
while (i < count) {
    void* arr = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(arg0) + 4);
    void* elem = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(arr) + i * 4);
    if (elem != nullptr) {
        void* vtbl = *reinterpret_cast<void**>(elem);
        void (*dtor)(void*) = *reinterpret_cast<void(**)(void*)>(reinterpret_cast<uint8_t*>(vtbl) + 4);
        dtor(elem);
    }
    count = *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(arg0) + 8);
    ++i;
}
void* arr = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(arg0) + 4);
FUN_00357cd8(arr);
return arg0;
}
