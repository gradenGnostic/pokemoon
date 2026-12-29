// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t DAT_001048ac;
extern uint32_t DAT_001048b0;
uint32_t FUN_00104bb4(void);
uint32_t FUN_00104bd0(void);
uint32_t FUN_00104bc4(void);
void FUN_001074bc(uint32_t, uint32_t, uint32_t);
uint32_t FUN_00104ae0(uint32_t);
uint32_t FUN_00104c24(uint32_t);
uint32_t FUN_0010820c(uint32_t);
extern "C" uint32_t Auto_0010482c() __asm__("Auto_0010482c");
extern "C" uint32_t Auto_0010482c() {
uint32_t r7 = DAT_001048ac;
uint32_t r4 = DAT_001048b0;
uint32_t r5 = FUN_00104bb4();
uint32_t r6 = FUN_00104bd0();
uint32_t tmp = FUN_00104bc4();
uint32_t diff = r5 - r6 - 0x4400000u - 0x2e8000u;
if ((int32_t)diff < 0) {
    FUN_001074bc(0, 0, 0);
    for (;;) {}
}
uint32_t res = FUN_00104ae0(r4);
if (((res >> 31) & 1u) != 0u) FUN_0010820c(1);
res = FUN_00104c24(r7);
if (((res >> 31) & 1u) != 0u) return FUN_0010820c(1);
return 0;
}
