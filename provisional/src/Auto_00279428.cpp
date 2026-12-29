// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint8_t* aacdec_ctr_state_ptr(void);
extern uint32_t* aacdec_ctr_word_58c_ptr(void);
extern int32_t aacdec_ctr_lit_570(void);
extern int32_t aacdec_ctr_lit_578(void);
extern int32_t aacdec_ctr_lit_57c(void);
extern int32_t aacdec_ctr_lit_580(void);
extern int32_t aacdec_ctr_lit_584(void);
extern int32_t aacdec_ctr_lit_588(void);
extern int32_t aacdec_ctr_call_10849c(int32_t, int32_t);
extern int32_t aacdec_ctr_call_106320(void*, int32_t);
extern void aacdec_ctr_call_107750(int32_t);
extern int32_t aacdec_ctr_call_174514(uint32_t, int32_t, int32_t);
extern void aacdec_ctr_call_106398(int32_t);
extern void aacdec_ctr_call_1076a8(int32_t);
extern void aacdec_ctr_call_1745fc(int32_t, int32_t, int32_t);
extern int32_t aacdec_ctr_call_279688(uint32_t, uint32_t, uint32_t, uint32_t);
extern void aacdec_ctr_call_107730(int32_t);
extern void aacdec_ctr_call_279c08(void);
extern void aacdec_ctr_svc_23(void);
extern "C" int32_t Auto_00279428(uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) __asm__("_ZN2nn6aacdec3CTR10InitializeENS1_4FormENS1_2FsENS1_7CrcFlagENS1_15ReversePlayFlagE");
extern "C" int32_t Auto_00279428(uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) {
uint8_t* state = aacdec_ctr_state_ptr();
int32_t init_check = aacdec_ctr_call_10849c(0, aacdec_ctr_lit_570());
if (init_check == 0) {
    return 0;
}
if (state[0] == 0) {
    uint32_t local = 0;
    uint32_t w10 = *(uint32_t*)(state + 16);
    int32_t status;
    if (w10 != 0) {
        status = aacdec_ctr_lit_578();
    } else {
        status = aacdec_ctr_call_106320((void*)&local, 1);
        if (status >= 0) {
            *(uint32_t*)(state + 16) = local;
            status = 0;
        }
    }
    if (status < 0) {
        aacdec_ctr_call_107750(status);
    }
    uint32_t w10b = *(uint32_t*)(state + 16);
    int32_t r6res = aacdec_ctr_call_174514(w10b, 2, 3);
    aacdec_ctr_call_106398(aacdec_ctr_lit_57c());
    if (r6res < 0) {
        uint32_t* p58c = aacdec_ctr_word_58c_ptr();
        if (*p58c != 0) {
            aacdec_ctr_svc_23();
            *p58c = 0;
        }
        return 0;
    }
    aacdec_ctr_call_1076a8(aacdec_ctr_lit_57c());
    aacdec_ctr_call_1745fc(aacdec_ctr_lit_588(), aacdec_ctr_lit_584(), aacdec_ctr_lit_580());
    state[0] = 1;
}
int32_t result = aacdec_ctr_call_279688(arg0, arg1, arg2, arg3);
if (result == 0) {
    aacdec_ctr_call_279c08();
    aacdec_ctr_call_107730(aacdec_ctr_lit_57c());
    return result;
}
state[4] = (uint8_t)arg0;
state[5] = (uint8_t)arg1;
state[6] = (uint8_t)arg2;
state[7] = (uint8_t)arg3;
state[1] = 0;
state[2] = 0;
state[3] = 0;
aacdec_ctr_call_107730(aacdec_ctr_lit_57c());
return result;
}
