// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t* PTR_DAT_0014884c;
extern uint32_t FUN_001461c4(void);
extern void FUN_001461d0(uint32_t* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3);
extern "C" int32_t Auto_00148818() __asm__("Auto_00148818");
extern "C" int32_t Auto_00148818() {
uint32_t v = *PTR_DAT_0014884c;
if (v != 0) {
    return (int32_t)v;
}
v = FUN_001461c4();
FUN_001461d0(PTR_DAT_0014884c, v, 0, 0);
return (int32_t)*PTR_DAT_0014884c;
}
