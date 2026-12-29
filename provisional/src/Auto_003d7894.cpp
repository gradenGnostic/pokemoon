// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void FUN_003d9028(uint8_t* arg0, uint32_t arg1);
extern void FUN_003d87a8(uint8_t* arg0, uint8_t* arg1, uint32_t arg2);
extern uint32_t FUN_003d9a38(uint8_t* arg0, uint8_t* arg1, uint32_t arg2);
extern uint8_t DAT_003d7930[];
extern uint8_t DAT_003d7938[];
extern "C" uint32_t Auto_003d7894(uint8_t* arg0, uint32_t arg1) __asm__("Auto_003d7894");
extern "C" uint32_t Auto_003d7894(uint8_t* arg0, uint32_t arg1) {
if (((uint8_t*)arg0)[0xB50] == 0) return 0;
if ((int8_t)(*(uint8_t**)((uint8_t*)arg0 + 0xB5C))[5] != 0) return 0;
FUN_003d9028((uint8_t*)arg0, 6);
FUN_003d87a8((uint8_t*)arg0, DAT_003d7930, arg1);
if (*(uint32_t*)((uint8_t*)arg0 + 0xB68) != 6) {
    /* no-op path in asm */
}
*(uint8_t**)((uint8_t*)arg0 + 0xB60) = (uint8_t*)arg0 + 0x88;
{
    uint8_t* arg2 = *(uint8_t**)DAT_003d7938;
    *(uint32_t*)(arg2 + (uintptr_t)arg0) = 0;
    *(uint32_t*)(arg2 + 4 + (uintptr_t)arg0) = 0;
}
return FUN_003d9a38(*(uint8_t**)((uint8_t*)arg0 + 0xB5C), (uint8_t*)arg0 + 0xB60, 0x4000u);
}
