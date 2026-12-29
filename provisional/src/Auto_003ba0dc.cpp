// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint8_t* PTR_003ba174;
extern void* PTR_003ba178;
extern uint8_t DAT_003ba17c[];
extern void** PTR_003ba180;
extern void* PTR_003ba184;
extern uint8_t DAT_003ba188[];
extern void* FUN_003b9a58(uint32_t arg0);
extern void FUN_00100d0c(void* arg0, void* arg1);
extern void FUN_00100d4e(void* arg0, const void* arg1);
extern "C" void* Auto_003ba0dc(int32_t arg0) __asm__("Auto_003ba0dc");
extern "C" void* Auto_003ba0dc(int32_t arg0) {
uint8_t* base = PTR_003ba174;
if (base[6] == 0) {
    void* t = FUN_003b9a58(0);
    FUN_00100d0c(PTR_003ba178, t);
    FUN_00100d4e(PTR_003ba178, DAT_003ba17c);
    FUN_00100d4e(PTR_003ba178, *PTR_003ba180);
    t = FUN_003b9a58(1);
    FUN_00100d0c(PTR_003ba184, t);
    FUN_00100d4e(PTR_003ba184, DAT_003ba17c);
    FUN_00100d4e(PTR_003ba184, *PTR_003ba180);
    base[6] = 1;
}
if (arg0 == 0) return PTR_003ba178;
if (arg0 == 1) return PTR_003ba184;
return DAT_003ba188;
}
