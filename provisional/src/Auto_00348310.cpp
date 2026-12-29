// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t DAT_00348380;
extern uint8_t* DAT_00348384;
extern uint8_t* DAT_00348388;
extern uint8_t* DAT_0034838C;
extern "C" uint8_t* Auto_00348310(uint8_t* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_00348310");
extern "C" uint8_t* Auto_00348310(uint8_t* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) {
*(uint32_t*)arg0 = DAT_00348380;
uint8_t* obj = *(uint8_t**)(arg0 + 8);
if (obj != 0) {
    uint8_t* g = DAT_00348384;
    if (g == 0) {
        g = DAT_00348388;
    }
    if (g == 0) {
        g = DAT_0034838C;
    }
    uint8_t* vt = *(uint8_t**)g;
    ((void (*)(uint8_t*, uint8_t*))*(uint8_t**)(vt + 0x10))(g, obj);
}
return arg0;
}
