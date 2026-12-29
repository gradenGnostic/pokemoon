// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t FUN_00239ddc(void);
extern uint32_t FUN_0023b090(void);
extern uint32_t FUN_00164a64(void);
extern uint32_t FUN_003f62b0(void);
extern void FUN_0023fd14(void);
extern uint32_t FUN_00357718(void);
extern uint32_t FUN_003fd894(void);
extern void FUN_004002bc(void* arg0);
extern "C" uint32_t Auto_004040bc(uint8_t* arg0) __asm__("Auto_004040bc");
extern "C" uint32_t Auto_004040bc(uint8_t* arg0) {
if (*(uint8_t*)(arg0 + 8) != 0u) {
    uint8_t* obj = *(uint8_t**)(arg0 + 0x20);
    *(uint8_t*)(obj + 0x49) = 0u;
    return 1u;
}
if (FUN_00239ddc() != 0u) {
    if (FUN_0023b090() != 0u) {
        uint8_t* obj = *(uint8_t**)(arg0 + 0x20);
        FUN_004002bc((void*)obj);
        *(uint8_t*)(obj + 0x49) = 1u;
        return 1u;
    }
}
if (FUN_00164a64() == 0u) {
    if (FUN_003f62b0() != 0u) {
        if (*(uint8_t*)(arg0 + 0x28) == 0u) {
            FUN_0023fd14();
            *(uint8_t*)(arg0 + 0x28) = 1u;
        }
    }
}
if (FUN_00357718() == 0u) {
    return 0u;
}
FUN_00357718();
if (FUN_003fd894() == 0u) {
    return 0u;
}
{
    uint8_t* obj = *(uint8_t**)(arg0 + 0x20);
    FUN_004002bc((void*)obj);
    *(uint8_t*)(obj + 0x49) = 1u;
}
return 1u;
}
