// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void FUN_00397c4c(void*);
extern void FUN_0039906c(void*, void*, void*);
extern "C" uint32_t Auto_00398c08(void* arg0, void* arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_00398c08");
extern "C" uint32_t Auto_00398c08(void* arg0, void* arg1, uint32_t arg2, uint32_t arg3) {
uint32_t idx = *(uint32_t *)((uint8_t *)arg0 + 0x1e4);
if ((int32_t)idx >= 4) {
    return 0;
}
uint8_t *entry = (uint8_t *)arg0 + idx * 0x34 + 0x108;
*(uint32_t *)entry = 0;
*(uint8_t *)(entry + 4) = 0;
FUN_00397c4c(entry + 6);
FUN_0039906c(arg0, arg1, entry + 6);
*(uint8_t *)(entry + 4) = (uint8_t)arg2;
*(uint32_t *)entry = arg3;
*(uint32_t *)((uint8_t *)arg0 + 0x1e4) = idx + 1;
return 1;
}
