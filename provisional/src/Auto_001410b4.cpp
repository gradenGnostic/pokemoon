// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t FUN_001461b8(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3);
extern uint32_t DAT_00141124;
extern "C" uint32_t Auto_001410b4(void* arg0, uint32_t arg1) __asm__("Auto_001410b4");
extern "C" uint32_t Auto_001410b4(void* arg0, uint32_t arg1) {
void* local0 = (void*)0;
*(uint32_t**)arg0 = (uint32_t*)0;
if (arg1 == 0u) {
    return DAT_00141124;
}
{
    uint32_t r = FUN_001461b8((void*)&local0, 0x24u, arg1, 0u);
    if (r != 0u) {
        return r;
    }
}
{
    uint8_t* obj = (uint8_t*)local0;
    *(uint32_t*)(obj + 4) = 0u;
    *(uint32_t*)(obj + 8) = 0u;
    *(uint32_t*)(obj + 12) = 0u;
    *(uint32_t*)(obj + 16) = 0u;
    *(uint32_t*)(obj + 20) = 0u;
    *(uint32_t*)(obj + 24) = 0u;
    *(uint32_t*)(obj + 32) = 1u;
    *(uint32_t*)(obj + 0) = arg1;
    *(uint32_t*)(obj + 28) = 0u;
    *(void**)arg0 = (void*)obj;
}
return 0u;
}
