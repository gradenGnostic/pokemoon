// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t DAT_00235b1c;
extern uint32_t DAT_00235b24;
extern uint32_t DAT_00235b20;
extern "C" uint32_t* Auto_00235aa0(uint32_t* arg0, uint32_t arg1, int32_t arg2, uint32_t* arg3) __asm__("Auto_00235aa0");
extern "C" uint32_t* Auto_00235aa0(uint32_t* arg0, uint32_t arg1, int32_t arg2, uint32_t* arg3) {
arg0[0] = DAT_00235b1c;
uint32_t* m = *reinterpret_cast<uint32_t**>((uint8_t*)arg0 + 0xd8);
if (m != 0) {
    uint32_t* rc = reinterpret_cast<uint32_t*>((uint8_t*)m + 4);
    uint32_t old = *rc;
    *rc = old - 1;
    if (*rc == 0) {
        if (reinterpret_cast<uint8_t*>(m)[8] == 0) {
            reinterpret_cast<uint8_t*>(m)[8] = 1;
            uint32_t* vt = *reinterpret_cast<uint32_t**>(m);
            ((void (*)(uint32_t*)) *reinterpret_cast<void**>((uint8_t*)vt + 4))(m);
        }
    }
}
arg0[0] = DAT_00235b24;
arg0[1] = 0;
arg0[0x90 / 4] = DAT_00235b20;
return arg0;
}
