// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t FUN_0053209c(uint8_t *arg0, uint32_t arg1);
extern uint32_t FUN_00140ed4(uint32_t arg0, uint8_t *arg1, uint8_t *arg2, uint32_t arg3, uint32_t arg4, uint8_t *arg5);
extern "C" uint32_t Auto_00532c50(uint8_t* arg0, uint8_t* arg1, uint8_t* arg2) __asm__("Auto_00532c50");
extern "C" uint32_t Auto_00532c50(uint8_t* arg0, uint8_t* arg1, uint8_t* arg2) {
uint8_t *a2 = arg2; if (*(uint32_t *)(a2 + 8) == 0) { uint32_t r = FUN_0053209c(a2, 1); if (r != 0) { return r; } } uint8_t *p24 = (uint8_t *)(uintptr_t)(*(uint32_t *)(a2 + 0x24)); return FUN_00140ed4(*(uint32_t *)p24, arg0, arg1, 0, 0, a2 + 0x28);
}
