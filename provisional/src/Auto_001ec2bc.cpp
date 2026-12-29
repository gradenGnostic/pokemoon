// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t DAT_001ec384;
extern uint32_t DAT_001ec388;
extern uint32_t DAT_001ec38c;
extern uint32_t DAT_001ec390;
void FUN_001823e0(void*);
void FUN_001ec258(void*, void*);
void FUN_00230218(void*, uint32_t);
extern "C" void Auto_001ec2bc(void* arg0) __asm__("Auto_001ec2bc");
extern "C" void Auto_001ec2bc(void* arg0) {
void* r4 = arg0;
void** vtbl = (void**)((uint8_t*)arg0 + 0x68);
void* fn = *vtbl;
void* arg = (uint8_t*)arg0 + 0x70;
void* r0 = reinterpret_cast<void*(*)(void*)>(fn)(arg);
uint32_t r5 = DAT_001ec384;
uint32_t r6 = 0x73;
if (r0 != 0) {
    void* fn2 = *(void**)((uint8_t*)r4 + 0x6c);
    void* arg2 = (uint8_t*)r4 + 0x70;
    void* r0b = reinterpret_cast<void*(*)(void*)>(fn2)(arg2);
    if (r0b != 0) {
        uint32_t buf[3] = { DAT_001ec388, r5, r6 };
        FUN_001ec258(r4, buf);
    } else {
        uint32_t buf[3] = { DAT_001ec38c, r5, r6 };
        FUN_001ec258(r4, buf);
    }
} else {
    uint32_t sp[8] = {0};
    FUN_001823e0(&sp[2]);
    uint32_t b_lo = sp[2];
    uint32_t b_hi = sp[3];
    uint32_t a_lo = *(uint32_t*)((uint8_t*)r4 + 0x78);
    uint32_t a_hi = *(uint32_t*)((uint8_t*)r4 + 0x7c);
    int less = (a_hi < b_hi) || (a_hi == b_hi && a_lo < b_lo);
    if (less) {
        uint32_t* p = &sp[4];
        p[0] = DAT_001ec390;
        p[1] = r5;
        p[2] = r6;
        FUN_001ec258(r4, p);
    } else {
        FUN_00230218(r4, 1);
        *(uint32_t*)((uint8_t*)r4 + 0x24) = 0x64;
    }
}
}
