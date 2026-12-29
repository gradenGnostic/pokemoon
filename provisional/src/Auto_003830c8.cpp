// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t* FUN_0039a3d8(void* arg0, uint32_t arg1);
extern "C" uint32_t Auto_003830c8(uint8_t* arg0, uint32_t arg1) __asm__("Auto_003830c8");
extern "C" uint32_t Auto_003830c8(uint8_t* arg0, uint32_t arg1) {
if (arg1 < 0x4000u) {
    return 0u;
}
if (arg1 >= 0x8000u) {
    if (arg1 >= 0xC000u) {
        return 0u;
    }
    {
        uint32_t idx = arg1 - 0x8000u;
        if (idx >= 0x5Fu) {
            return 0u;
        }
        {
            uint32_t* p = (uint32_t*)((uintptr_t)arg0 + (uintptr_t)arg1 * 4u - 0x1FF94u);
            if (p == 0) {
                return 0u;
            }
            if (idx == 0x11u) {
                uint32_t v = *p;
                if (v == 0xFFFFFFFFu) {
                    return 0u;
                }
                return v;
            }
            return *p;
        }
    }
}
{
    uint8_t* base = *(uint8_t**)(*(uint8_t**)((uint8_t*)arg0 + 8) + 0x24);
    uint8_t* table = *(uint8_t**)(base + 4) + 0x1590;
    uint32_t* res = FUN_0039a3d8((void*)table, arg1);
    if (res != 0) {
        return *res;
    }
    return arg1;
}
}
