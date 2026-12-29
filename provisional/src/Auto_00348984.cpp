// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void* Auto_00348984(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_00348984");
extern "C" void* Auto_00348984(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) {
void* __member = *reinterpret_cast<void**>(static_cast<uint8_t*>(arg0) + 0xd8);
*reinterpret_cast<void**>(arg0) = *reinterpret_cast<void* const*>(static_cast<uintptr_t>(0x003489f4));
if (__member != nullptr) {
    void* __manager = *reinterpret_cast<void**>(*reinterpret_cast<void**>(static_cast<uintptr_t>(0x003489f8)));
    if (__manager == nullptr) {
        __manager = *reinterpret_cast<void**>(*reinterpret_cast<void**>(static_cast<uintptr_t>(0x003489fc)));
    }
    if (__manager == nullptr) {
        __manager = *reinterpret_cast<void**>(*reinterpret_cast<void**>(static_cast<uintptr_t>(0x00348a00)));
    }
    void* __fn = *reinterpret_cast<void**>(static_cast<uint8_t*>(*reinterpret_cast<void**>(__manager)) + 0x10);
    reinterpret_cast<void (*)(void*, void*)>(__fn)(__manager, __member);
}
return arg0;
}
