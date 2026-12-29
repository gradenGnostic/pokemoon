// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void* Auto_002ddab0(void* arg0) __asm__("Auto_002ddab0");
extern "C" void* Auto_002ddab0(void* arg0) {
void* self = arg0;
void* p = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(self) + 8);
*reinterpret_cast<uintptr_t*>(self) = *reinterpret_cast<uintptr_t*>(0x002DDAE0);
if (p) {
    reinterpret_cast<void(*)(void*)>((*reinterpret_cast<void***>(p))[1])(p);
}
return self;
}
