// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* g_002a64c0;
void* fn_0029ff4c(void*);
void fn_00287f9c(void*, void*, void*);
extern "C" void* Auto_002a64b8(void* arg0) __asm__("Auto_002a64b8");
extern "C" void* Auto_002a64b8(void* arg0) {
uint8_t* self = reinterpret_cast<uint8_t*>(arg0);
void* allocated = reinterpret_cast<void*(*)(void*, uint32_t, uint32_t)>(*reinterpret_cast<uintptr_t*>(*reinterpret_cast<uintptr_t*>(g_002a64c0) + 8))(g_002a64c0, 0x24, 4);
void* r4 = 0;
if (allocated) {
    r4 = fn_0029ff4c(allocated);
    if (r4) {
        fn_00287f9c(self + 4, self + 8, reinterpret_cast<uint8_t*>(r4) + 4);
    }
}
return r4;
}
