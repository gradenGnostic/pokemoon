// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t FUN_0016baec(void*, void*, uint32_t, uint32_t, uint32_t);
extern uint32_t FUN_0033ad70(void*);
extern "C" int32_t Auto_0033b2f8(uint8_t* arg0, uint32_t arg1, uint32_t arg2) __asm__("Auto_0033b2f8");
extern "C" int32_t Auto_0033b2f8(uint8_t* arg0, uint32_t arg1, uint32_t arg2) {
uint32_t (*fn)(uint8_t*) = *(uint32_t (**)(uint8_t*))((*(uint8_t**)arg0) + 0x24);
if (fn(arg0) == 0u) {
    return 0;
}
{
    uint32_t local = 0u;
    *(uint32_t*)(arg0 + 0x28) = FUN_0016baec((void*)(arg0 + 12), (void*)&local, arg1, arg2, 0u);
    {
        uint32_t ok = FUN_0033ad70((void*)(arg0 + 0x28));
        arg0[0x2c] = (uint8_t)ok;
        if (ok == 0u) {
            arg0[0x2d] = 1u;
            return (int32_t)local;
        }
    }
}
return 0;
}
