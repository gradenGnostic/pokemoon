// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_002451cc(uint32_t arg0, uint32_t arg1, uint16_t arg2, uint16_t arg3, uint32_t arg4, uint32_t arg5, uint32_t arg6) __asm__("Auto_002451cc");
extern "C" void Auto_002451cc(uint32_t arg0, uint32_t arg1, uint16_t arg2, uint16_t arg3, uint32_t arg4, uint32_t arg5, uint32_t arg6) {
uint16_t l_flags;
uint32_t l_old;
uint32_t l_tmp;
uint32_t l_ref;
l_flags = *(uint16_t*)(arg0 + 0x3c);
l_flags = (uint16_t)(l_flags | ((uint16_t)arg2 & 0xf));
l_flags = (uint16_t)(l_flags | ((uint16_t)arg3 & (uint16_t)0xfff0));
*(uint16_t*)(arg0 + 0x3c) = l_flags;
*(uint16_t*)(arg0 + 0x120) = 0;
*(uint16_t*)(arg0 + 0x122) = 0;
*(uint32_t*)(arg0 + 0x128) = 0;
*(uint32_t*)(arg0 + 0x11c) = arg1;
*(uint32_t*)(arg0 + 0x12c) = 0;
*(uint32_t*)(arg0 + 0x140) = 0;
*(uint32_t*)(arg0 + 0x144) = 0;
*(uint32_t*)(arg0 + 0x148) = arg5;
if (arg4 != 0) {
    uint32_t* l_pref = (uint32_t*)(arg4 + 4);
    *l_pref = *l_pref + 1;
}
l_old = *(uint32_t*)(arg0 + 0xd8);
if (l_old != 0) {
    uint32_t* l_oref = (uint32_t*)(l_old + 4);
    l_ref = *l_oref;
    l_ref = l_ref - 1;
    *l_oref = l_ref;
    if (l_ref == 0) {
        if (*(uint8_t*)(l_old + 8) == 0) {
            *(uint8_t*)(l_old + 8) = 1;
            l_tmp = *(uint32_t*)l_old;
            ((void (*)(uint32_t))(*(uint32_t*)(l_tmp + 4)))(l_old);
        }
    }
}
*(uint32_t*)(arg0 + 0xd8) = arg4;
*(uint32_t*)(arg0 + 0x118) = arg6;
*(uint8_t*)(arg0 + 0x130) = 0;
*(uint32_t*)(arg0 + 0x134) = 0;
*(uint8_t*)(arg0 + 0x131) = 0;
*(uint8_t*)(arg0 + 0x138) = 0;
return;
}
