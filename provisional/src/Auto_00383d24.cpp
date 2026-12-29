// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* FUN_003f467c(void*);
extern void* FUN_003998f4(void*);
extern uint32_t g_literal_00383d98;
extern "C" void* Auto_00383d24(void* arg0, uint32_t arg1) __asm__("Auto_00383d24");
extern "C" void* Auto_00383d24(void* arg0, uint32_t arg1) {
uint8_t *obj = (uint8_t *)FUN_003f467c(arg0);
*(uint32_t *)(obj + 0x00) = g_literal_00383d98;
*(uint8_t *)(obj + 0x1c) = 1;
*(uint8_t *)(obj + 0x1d) = 0;
*(uint32_t *)(obj + 0x20) = 0;
*(uint8_t *)(obj + 0x24) = 0;
*(uint32_t *)(obj + 0x28) = 0;
*(uint32_t *)(obj + 0x2c) = 0;
*(uint32_t *)(obj + 0x30) = 0;
*(uint8_t *)(obj + 0x48) = 0;
*(uint8_t *)(obj + 0x49) = 0;
*(uint32_t *)(obj + 0x4c) = 0;
FUN_003998f4(obj + 0x5c);
*(uint32_t *)(obj + 0x90) = 1;
*(uint32_t *)(obj + 0x94) = 1;
*(uint32_t *)(obj + 0x98) = 1;
*(uint8_t *)(obj + 0x9c) = 0;
*(uint8_t *)(obj + 0x9d) = 1;
*(uint32_t *)(obj + 0xa0) = 0;
*(uint8_t *)(obj + 0xa4) = 0;
*(uint32_t *)(obj + 0x18) = arg1;
return obj;
}
