// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t DAT_00325428;
extern uint8_t DAT_0032542C;
extern uint32_t FUN_00301170(const void* arg0);
extern void FUN_00301B1C(void* arg0, const void* arg1);
extern void* FUN_0030181C(void* arg0);
extern "C" void* Auto_00325394(void* arg0) __asm__("Auto_00325394");
extern "C" void* Auto_00325394(void* arg0) {
uint32_t i;
*(uint32_t*)arg0 = DAT_00325428;
FUN_00301170(&DAT_0032542C);
for (i = 4; i <= 0x40; i += 4) {
    *(uint32_t*)((uint8_t*)arg0 + i) = 0;
}
FUN_00301B1C((uint8_t*)arg0 + 4, &DAT_0032542C);
return FUN_0030181C(arg0);
}
