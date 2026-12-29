// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t FUN_003b04c4(uint32_t);
extern "C" uint32_t* Auto_003b027c(uint32_t* arg0) __asm__("Auto_003b027c");
extern "C" uint32_t* Auto_003b027c(uint32_t* arg0) {
uint32_t field = *(uint32_t *)((uint8_t *)arg0 + 0x8c);
uint32_t lit = *(const uint32_t *)(uintptr_t)0x003B02B8u;
*(uint32_t *)((uint8_t *)arg0 + 0) = lit;
if (field != 0) {
    uint32_t obj = *(uint32_t *)(uintptr_t)FUN_003b04c4(lit);
    uint32_t fn = *(uint32_t *)(uintptr_t)(*(uint32_t *)(uintptr_t)obj + 4);
    ((void (*)(uint32_t, uint32_t))(uintptr_t)fn)(obj, *(uint32_t *)((uint8_t *)arg0 + 0x8c));
}
return arg0;
}
