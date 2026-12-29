// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t sub_0049A978(void*);
uint32_t sub_00105500(uint32_t, void*);
void* sub_00354664(void*, uint32_t, void*);
void sub_00355F6C(void*, uint32_t, void*);
void sub_002CE4C8(void*, void*, uint32_t, void*, void*, void*, void*, void*, void*);
extern "C" void Auto_002ce6cc(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3, void* arg4, uint32_t arg5, uint32_t arg6, uint32_t arg7, uint32_t arg8, uint32_t arg9, uint32_t arg10) __asm__("Auto_002ce6cc");
extern "C" void Auto_002ce6cc(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3, void* arg4, uint32_t arg5, uint32_t arg6, uint32_t arg7, uint32_t arg8, uint32_t arg9, uint32_t arg10) {
uint32_t n = sub_0049A978(arg4);
void* base = *(void**)(*(uint8_t**)((uint8_t*)arg0 + 0x88) + 8);
void* slot0 = 0;
uint32_t t = sub_00105500(0x10u, base);
if (t != 0) {
    slot0 = sub_00354664((void*)t, 0x100u, base);
}
void* slots[6];
uint32_t thresholds[6];
thresholds[0] = arg5;
thresholds[1] = arg6;
thresholds[2] = arg7;
thresholds[3] = arg8;
thresholds[4] = arg9;
thresholds[5] = arg10;
for (int i = 0; i < 6; ++i) {
    void* s = 0;
    if (thresholds[i] < n) {
        uint32_t ti = sub_00105500(0x10u, base);
        if (ti != 0) {
            s = sub_00354664((void*)ti, 0x100u, base);
        }
    }
    slots[i] = s;
}
sub_00355F6C(arg4, arg2, slot0);
for (int i = 0; i < 6; ++i) {
    if (slots[i] != 0) {
        sub_00355F6C(arg4, thresholds[i], slots[i]);
    }
}
sub_002CE4C8(arg0, slot0, arg3, slots[0], slots[1], slots[2], slots[3], slots[4], slots[5]);
for (int i = 0; i < 6; ++i) {
    if (slots[i] != 0) {
        (*(void (**)(void*))(*(uint32_t*)slots[i] + 4))(slots[i]);
        slots[i] = 0;
    }
}
if (slot0 != 0) {
    (*(void (**)(void*))(*(uint32_t*)slot0 + 4))(slot0);
}
}
