// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* FUN_00232050(void);
extern void* FUN_001e12d4(void* arg0, void* arg1);
extern void FUN_0017c760(void* arg0);
extern void* FUN_0017a570(uint32_t arg0);
extern void FUN_001b9c80(void* arg0, void* arg1, void* arg2);
extern void FUN_001b9e24(void* arg0, void* arg1);
extern void FUN_001c56d8(void* arg0);
extern void FUN_002300b8(void* arg0);
extern void* FUN_00240c90(void* arg0, void* arg1);
extern void FUN_001c48e0(void* arg0, uint32_t arg1, void* arg2);
extern void* DAT_001c5318;
extern void* DAT_001c531c;
extern uint8_t DAT_001c5320;
extern uint32_t DAT_001c5324;
extern "C" void Auto_001c520c(void* arg0) __asm__("Auto_001c520c");
extern "C" void Auto_001c520c(void* arg0) {
uint8_t* self = (uint8_t*)arg0;
void* ctx = FUN_00232050();
void* found = FUN_001e12d4(*(void**)((uint8_t*)ctx + 0x10), *(void**)(self + 0x68));
if (found == 0) {
    FUN_001c56d8(arg0);
    return;
}
FUN_0017c760((void*)(self + 0x130));
void* obj = FUN_0017a570(0x10u);
if (obj != 0) {
    uint8_t* o = (uint8_t*)obj;
    *(void**)o = DAT_001c531c;
    uint32_t* src = (uint32_t*)((uint8_t*)DAT_001c5318 + 0x80);
    *(uint32_t*)(o + 4) = src[0];
    *(uint32_t*)(o + 8) = src[1];
    *(void**)(o + 12) = (void*)&DAT_001c5320;
}
FUN_001b9c80(arg0, (void*)(self + 0x130), obj);
void* vobj = *(void**)(self + 0x1a8);
uint8_t* vtbl = *(uint8_t**)vobj;
void* (*vfn)(void*, void*) = *(void* (**)(void*, void*))(vtbl + 8);
void* vres = vfn(vobj, (void*)(self + 0x130));
if (vres == 0) {
    uint32_t local_10 = DAT_001c5324;
    uint8_t local_04[12];
    void* built = FUN_00240c90((void*)local_04, (void*)&local_10);
    FUN_001c48e0(arg0, 3u, built);
    return;
}
if (*(uint8_t*)(self + 0x140) == 1u) {
    FUN_002300b8(arg0);
    return;
}
{
    struct {
        void* p0;
        uint32_t w1;
        uint32_t w2;
        void* p3;
    } desc;
    desc.p0 = DAT_001c531c;
    uint32_t* src2 = (uint32_t*)((uint8_t*)DAT_001c5318 + 0x80);
    desc.w1 = src2[0];
    desc.w2 = src2[1];
    desc.p3 = (void*)&DAT_001c5320;
    FUN_001b9e24(arg0, (void*)&desc);
}
}
