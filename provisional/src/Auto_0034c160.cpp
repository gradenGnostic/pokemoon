// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t DAT_0034c220;
extern uint32_t *DAT_0034c218;
extern uint32_t *DAT_0034c21c;
extern uint32_t DAT_0034c228;
void FUN_00108b84(void *arg0, void *arg1, uint32_t arg2);
extern "C" void* Auto_0034c160(void* arg0, void* arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_0034c160");
extern "C" void* Auto_0034c160(void* arg0, void* arg1, uint32_t arg2, uint32_t arg3) {
uint8_t *p = (uint8_t *)arg0;
*(uint32_t *)(p + 0) = DAT_0034c220;
*(uint32_t *)(p + 4) = 0;
uint32_t a = *DAT_0034c218;
uint32_t b = *DAT_0034c21c;
if ((a | b) != 0) {
    *(uint32_t *)(p + 4) = (a != 0) ? a : b;
}
*DAT_0034c218 = 0;
*(uint32_t *)(p + 0) = DAT_0034c228;
*(uint8_t *)(p + 8) = 0;
*(uint8_t *)(p + 0x10) = 0;
*(uint8_t *)(p + 0x24) = 0;
*(uint8_t *)(p + 0x25) = 0;
FUN_00108b84((void *)(p + 8), arg1, 0x1e);
*(uint32_t *)(p + 0x28) = 0;
*(uint32_t *)(p + 0x2c) = 0;
*(uint32_t *)(p + 0x30) = 0;
*(uint32_t *)(p + 0x34) = 0;
*(uint32_t *)(p + 0x38) = 0;
*(uint32_t *)(p + 0x3c) = 0;
*(uint32_t *)(p + 0x40) = 0;
*(uint32_t *)(p + 0x44) = 0;
return arg0;
}
