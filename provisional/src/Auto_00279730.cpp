// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint8_t g_aacdec_mutex[];
extern uint8_t g_aacdec_state[];
extern uint8_t g_aacdec_globalB[];
void sub_0x001076A8(void*);
void sub_0x00107730(void*);
void sub_0x00279D44();
void sub_0x00108A70(void*, uint32_t);
extern "C" void Auto_00279730() __asm__("_ZN2nn6aacdec3CTR4WaitEv");
extern "C" void Auto_00279730() {
uint8_t* mutex = g_aacdec_mutex;
sub_0x001076A8(mutex);
uint8_t* st = g_aacdec_state;
uint8_t r6 = 0;
if ((st[0] & (uint8_t)~st[1]) != 0) {
    if ((st[3] & (uint8_t)~st[2]) != 0) {
        sub_0x00279D44();
        st[3] = 0;
    } else {
        uint8_t* gb = g_aacdec_globalB;
        *(uint32_t*)(gb + 0xc) = 0;
        void* p14 = *(void**)(st + 0x14);
        if (p14 != 0) sub_0x00108A70(p14, 0x800u);
        void* p18 = *(void**)(st + 0x18);
        if (p18 != 0) sub_0x00108A70(p18, 0x800u);
    }
} else {
    st[3] = 0;
}
sub_0x00107730(mutex);
}
