// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint8_t *DAT_001DEC68;
extern uint32_t FUN_0010ef98(void *arg0, uint32_t arg1);
extern void FUN_00107750(uint32_t arg0, uint32_t arg1);
extern "C" uint32_t Auto_001dec44() __asm__("Auto_001dec44");
extern "C" uint32_t Auto_001dec44() {
uint32_t local;
uint32_t r = FUN_0010ef98(&local, *(uint32_t *)(DAT_001DEC68 + 0x14));
if ((r >> 31) != 0) {
    FUN_00107750(r, 1);
}
return local;
}
