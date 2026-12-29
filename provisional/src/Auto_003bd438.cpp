// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t FUN_003b04c4(uint32_t);
extern "C" uint32_t* Auto_003bd438(uint32_t* arg0) __asm__("Auto_003bd438");
extern "C" uint32_t* Auto_003bd438(uint32_t* arg0) {
uint32_t field = *(uint32_t *)((uint8_t *)arg0 + 0x90);
uint32_t lit = *(const uint32_t *)(uintptr_t)0x003BD474u;
*(uint32_t *)((uint8_t *)arg0 + 0) = lit;
if (field != 0) {
    uint32_t obj = *(uint32_t *)(uintptr_t)FUN_003b04c4(lit);
    uint32_t fn = *(uint32_t *)(uintptr_t)(*(uint32_t *)(uintptr_t)obj + 4);
    ((void (*)(uint32_t, uint32_t))(uintptr_t)fn)(obj, *(uint32_t *)((uint8_t *)arg0 + 0x90));
}
return arg0;
}
