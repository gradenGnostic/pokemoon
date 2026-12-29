// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* sub_002389c4(void*);
void* sub_00232050(void*);
void sub_00242d9c(void*, uint32_t, uint32_t);
uint32_t sub_0024310c(void*, void*);
void sub_00242d80(void*, uint32_t);
void sub_0021ed44(void*, int32_t);
void sub_001e8150(void*, uint32_t);
uint32_t sub_004843bc(void*, uint32_t);
void* sub_001a0ecc(void*, void*, void*);
void sub_00238b34(void*);
extern uint8_t* g_001fcdf8;
extern uint8_t* g_001fcdf4;
extern "C" void* Auto_001fcc9c(uint8_t* arg0, uint32_t* arg1, int32_t arg2, uint32_t arg3) __asm__("Auto_001fcc9c");
extern "C" void* Auto_001fcc9c(uint8_t* arg0, uint32_t* arg1, int32_t arg2, uint32_t arg3) {
uint8_t local[0x44];
void* t0 = sub_002389c4(local);
void* t1 = sub_00232050(t0);
void* t2 = t1 ? *reinterpret_cast<void**>((uint8_t*)t1 + 0x0c) : (void*)0;
uint8_t* r4 = (uint8_t*)t2 + 0x50;
void** vt_init = *reinterpret_cast<void***>(r4);
reinterpret_cast<void(*)(void*)>(vt_init[2])(r4);
uint8_t* r6 = local;
sub_00242d9c(r6, *reinterpret_cast<uint16_t*>(arg0 + 0x20), 1);
if (!sub_0024310c(r6, arg1)) {
    void** vt0 = *reinterpret_cast<void***>(r4);
    reinterpret_cast<void(*)(void*)>(vt0[3])(r4);
    sub_00238b34(r6);
    return nullptr;
}
sub_00242d80(r6, 8);
sub_0021ed44(r6, arg2);
if (arg1) sub_001e8150(arg1, arg3);
*reinterpret_cast<void**>(g_001fcdf8 + 0x1c) = (void*)g_001fcdf4;
uint8_t flag = arg0[0x34];
if (flag && sub_004843bc(arg0, 0x10)) {
    void** vt1 = *reinterpret_cast<void***>(r4);
    reinterpret_cast<void(*)(void*)>(vt1[3])(r4);
    void* res = sub_001a0ecc(arg0, arg1, r6);
    sub_00238b34(r6);
    return res;
}
void* res = sub_001a0ecc(arg0, arg1, r6);
void** vt2 = *reinterpret_cast<void***>(r4);
reinterpret_cast<void(*)(void*)>(vt2[3])(r4);
sub_00238b34(r6);
return res;
}
