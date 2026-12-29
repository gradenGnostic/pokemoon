// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void sub_0x341cd4(uint32_t*);
void sub_0x342df8(uint32_t*, int32_t*, int32_t*, int32_t*, uint32_t, int32_t);
void sub_0x3423f4(uint32_t*, int32_t*, int32_t*, int32_t*);
int32_t sub_0x497ad4(const uint32_t*);
extern "C" void Auto_00342650(uint32_t* arg0, int32_t* arg1, int32_t* arg2, int32_t* arg3, int32_t* arg4, uint32_t arg5) __asm__("Auto_00342650");
extern "C" void Auto_00342650(uint32_t* arg0, int32_t* arg1, int32_t* arg2, int32_t* arg3, int32_t* arg4, uint32_t arg5) {
uint32_t sp[6];
sp[0] = arg5;
sp[1] = 0u;
sub_0x341cd4(&sp[2]);
sub_0x342df8(&sp[4], arg1, arg2, arg4, sp[0], 0);
sp[2] |= sp[4];
sp[3] |= sp[5];
if (sub_0x497ad4(&sp[2]) != 0) {
    sub_0x3423f4(sp, arg1, arg2, arg3);
    sp[2] = sp[0] | sp[2];
    sp[3] = sp[1] | sp[3];
}
if (sub_0x497ad4(&sp[2]) == 0) {
    uint32_t obj = *reinterpret_cast<uint32_t*>(arg1);
    uint32_t vp = *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(obj));
    uint32_t fn = *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(vp) + 8u);
    reinterpret_cast<void (*)(void*, void*)>(static_cast<uintptr_t>(fn))(static_cast<void*>(&sp[0]), reinterpret_cast<void*>(arg1));
}
arg0[0] = sp[2];
arg0[1] = sp[3];
}
