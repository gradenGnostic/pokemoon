// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void sub_001076A8(void* arg0);
extern void sub_00107730(void* arg0);
extern void sub_00108304(void* arg0);
extern void sub_001083E4(void* arg0);
extern void sub_00279730(void);
extern int32_t sub_0010849C(void);
extern void sub_00174354(int32_t arg0, void* arg1, int32_t arg2);
extern void sub_00279D44(void);
extern void sub_00174514(void* arg0, int32_t arg1, int32_t arg2);
extern void sub_001745AC(void* arg0, void* arg1, void* arg2);
extern void svc_close_handle(uint32_t handle);
extern uint8_t* g_aacdec_ctr_state;
extern void* g_aacdec_ctr_lock;
extern void* g_aacdec_ctr_cond;
extern uint32_t* g_aacdec_ctr_handle_ptr;
extern void* g_aacdec_ctr_a0;
extern void* g_aacdec_ctr_a1;
extern void* g_aacdec_ctr_a2;
extern uint8_t* g_aacdec_ctr_global;
extern "C" void Auto_00279c08() __asm__("_ZN2nn6aacdec3CTR8FinalizeEv");
extern "C" void Auto_00279c08() {
uint8_t* s = g_aacdec_ctr_state;
if (s[0] == 0) {
    return;
}
sub_001076A8(g_aacdec_ctr_lock);
uint8_t* busy = s + 1;
while (*busy != 0) {
    sub_00107730(g_aacdec_ctr_lock);
    sub_00108304(g_aacdec_ctr_cond);
    sub_001076A8(g_aacdec_ctr_lock);
    sub_001083E4(g_aacdec_ctr_cond);
}
if (s[3] != 0) {
    sub_00279730();
}
if (s[2] == 0) {
    int32_t r = sub_0010849C();
    if (r != 0) {
        uint16_t msg[2];
        msg[0] = 1;
        msg[1] = 2;
        sub_00174354(3, (void*)msg, 0x20);
        sub_00279D44();
    }
    uint32_t handle = *g_aacdec_ctr_handle_ptr;
    if (handle != 0) {
        svc_close_handle(handle);
        *g_aacdec_ctr_handle_ptr = 0;
    }
    {
        uint32_t obj_word = 0;
        const uint8_t* p = s + 0x10;
        obj_word = (uint32_t)p[0] | ((uint32_t)p[1] << 8) | ((uint32_t)p[2] << 16) | ((uint32_t)p[3] << 24);
        sub_00174514((void*)(uintptr_t)obj_word, 2, 3);
    }
}
sub_001745AC(g_aacdec_ctr_a0, g_aacdec_ctr_a1, g_aacdec_ctr_a2);
s[3] = 0;
s[0] = 0;
s[0x0C] = 0;
s[0x0D] = 0;
s[0x0E] = 0;
s[0x0F] = 0;
sub_00107730(g_aacdec_ctr_lock);
*(int32_t*)(g_aacdec_ctr_global + 8) = -1;
}
