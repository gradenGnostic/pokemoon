// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" uint32_t Auto_00187cb4(void* arg0) __asm__("Auto_00187cb4");
extern "C" uint32_t Auto_00187cb4(void* arg0) {
void** vtable = *reinterpret_cast<void***>(arg0);
void* (*method)(void*) = reinterpret_cast<void*(*)(void*)>(vtable[2]);
void* result = method(arg0);
return *reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(result) + 0xC);
}
