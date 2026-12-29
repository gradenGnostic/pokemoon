// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t FUN_0012d268(uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3);
uint32_t FUN_0012b564(uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5);
uint32_t FUN_0012b544(uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5);
extern "C" uint32_t Auto_0012bee4(uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_0012bee4");
extern "C" uint32_t Auto_0012bee4(uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) {
uint32_t top = (arg3 >> 28) & 0xFu;
const uint8_t *idxTab = (const uint8_t *)(uintptr_t)0x0012BE0Cu;
const uint8_t *shiftTab = (const uint8_t *)(uintptr_t)0x0012BF44u;
const uint32_t *jtBase = (const uint32_t *)(uintptr_t)0x0012BE1Cu;
uint32_t cls = idxTab[top];
uint32_t shift = shiftTab[cls];
uint32_t r3 = arg3 << (shift & 31u);
int32_t bits = (int32_t)arg2 - (int32_t)shift;
if (bits < 0) {
    /* Refill call observed (bllt FUN_0012d268); updated bit state not evidenced. */
    (void)FUN_0012d268(arg0, arg1, (uint32_t)bits, r3);
}
uint32_t off = jtBase[cls];
if (off == 0x140u) {
    uint32_t v5 = *(uint32_t *)((uint8_t *)(uintptr_t)arg0 + 0x3BCu);
    uint32_t v6 = *(uint32_t *)((uint8_t *)(uintptr_t)arg0 + 0x3C0u);
    return FUN_0012b564(arg0, arg1, (uint32_t)bits, r3, v5, v6);
}
if (off == 0x158u) {
    return FUN_0012b544(arg0, arg1, (uint32_t)bits, r3, 4u, 8u);
}
if (off == 0x16Cu) {
    return FUN_0012b544(arg0, arg1, (uint32_t)bits, r3, 8u, 8u);
}
return FUN_0012b544(arg0, arg1, (uint32_t)bits, r3, 12u, 8u);
}
