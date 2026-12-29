// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_003ff5f4(void* arg0) __asm__("Auto_003ff5f4");
extern "C" void Auto_003ff5f4(void* arg0) {
void* self = arg0;
uintptr_t* g = reinterpret_cast<uintptr_t*>(static_cast<uintptr_t>(0x3FF630u));
if (*g == 0u) {
    reinterpret_cast<void(*)(uint32_t,uint32_t,uint32_t)>(static_cast<uintptr_t>(0x1074bc))(0u, 0u, 0u);
}
*g = 0u;
reinterpret_cast<void(*)(void*)>(static_cast<uintptr_t>(0x30181c))(self);
}
