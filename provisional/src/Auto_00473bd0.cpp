// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" uint32_t Auto_00473bd0(uint32_t arg0, void* arg1) __asm__("Auto_00473bd0");
extern "C" uint32_t Auto_00473bd0(uint32_t arg0, void* arg1) {
if (arg1 == 0) {
    return 0;
}
{
    uint32_t* vtable = *(uint32_t**)arg1;
    uint32_t fn_addr = vtable[1];
    return ((uint32_t (*)(void*))fn_addr)(arg1);
}
}
