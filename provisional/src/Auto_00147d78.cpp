// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" uint32_t Auto_00147d78(void* arg0) __asm__("Auto_00147d78");
extern "C" uint32_t Auto_00147d78(void* arg0) {
if (arg0 == 0) {
    return *(uint32_t*)0x00147DA0u;
}
{
    uint32_t* vptr = *(uint32_t**)arg0;
    if (vptr == 0) {
        return *(uint32_t*)0x00147DA4u;
    }
    return ((uint32_t (*)(void*))vptr[2])(arg0);
}
}
