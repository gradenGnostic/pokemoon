// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t DAT_0032fb80;
extern uint32_t DAT_0032fb88;
extern uint32_t* PTR_0032fb78;
extern uint32_t* PTR_0032fb7c;
extern uint32_t* PTR_0032fb84;
extern "C" uint32_t* Auto_0032fb00(uint32_t* arg0) __asm__("Auto_0032fb00");
extern "C" uint32_t* Auto_0032fb00(uint32_t* arg0) {
uint32_t l_v0;
uint32_t l_v1;
uint32_t l_x;
arg0[0] = DAT_0032fb80;
arg0[1] = 0;
l_v0 = *PTR_0032fb78;
l_v1 = *PTR_0032fb7c;
if ((l_v0 | l_v1) != 0) {
    l_x = l_v0;
    if (l_x == 0) {
        if (l_v1 != 0) {
            l_x = l_v1;
        } else {
            l_x = *PTR_0032fb84;
        }
    }
    arg0[1] = l_x;
}
*PTR_0032fb78 = 0;
arg0[0] = DAT_0032fb88;
arg0[2] = 0;
return arg0;
}
