// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void FUN_00480784(void* arg0, void* arg1);
extern "C" int32_t FUN_001b0088(void* arg0, void* arg1, int32_t arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg7, uint32_t arg8, uint32_t arg9);
extern "C" void FUN_002300b8(void* arg0);
extern "C" void* FUN_0017a570(uint32_t arg0);
extern "C" void FUN_001b9c80(void* arg0, void* arg1, void* arg2);
extern "C" void FUN_00236d68(uint32_t arg0);
extern "C" void FUN_00232a64(void* arg0);
extern "C" void* FUN_00240c90(void* arg0, void* arg1);
extern uint32_t DAT_0020fbcc;
extern uint32_t DAT_0020fbd0;
extern uint8_t DAT_0020fbd4[];
extern uint32_t DAT_0020fbd8;
extern uint32_t DAT_0020fbdc;
extern "C" void Auto_0020fa74(void* arg0) __asm__("Auto_0020fa74");
extern "C" void Auto_0020fa74(void* arg0) {
uint8_t* self = (uint8_t*)arg0;
uint8_t* p1d8 = *(uint8_t**)(self + 0x1d8);
int32_t val_a0 = *(int32_t*)(p1d8 + 0xa0);
if (val_a0 == 0) {
    uint32_t tick = 0;
    FUN_00232a64(&tick);
    int32_t diff = *(int32_t*)(self + 0x1d0) - (int32_t)tick;
    if (diff >= 0) {
        *(int32_t*)(p1d8 + 0xa0) = diff;
    } else {
        uint32_t tmp_in = DAT_0020fbd8;
        uint8_t tmp_out[8];
        void* msg = FUN_00240c90(tmp_out, &tmp_in);
        typedef void (*VFn)(void*, void*);
        VFn vfn = *(VFn*)((uint8_t*)(*(void**)self) + 0x34);
        vfn(self, msg);
        return;
    }
}
{
    uint32_t local_18 = 0;
    FUN_00480784(self + 0x74, &local_18);
    uint16_t h1bc = *(uint16_t*)(self + 0x1bc);
    uint32_t v70 = *(uint32_t*)(self + 0x70);
    uint8_t* p1d8b = *(uint8_t**)(self + 0x1d8);
    uint32_t s1 = *(uint32_t*)(self + 0x1b8);
    uint32_t s2 = *(uint32_t*)(self + 0x88);
    uint32_t s3 = *(uint32_t*)(self + 0x8c);
    uint32_t s4 = *(uint32_t*)(self + 0x90);
    int32_t res = FUN_001b0088(p1d8b, self + 0x98, 0, v70, local_18, s1, (uint32_t)h1bc, s2, s3, s4);
    if (res == 0) {
        uint32_t tmp_in = DAT_0020fbdc;
        uint8_t tmp_out[8];
        void* msg = FUN_00240c90(tmp_out, &tmp_in);
        typedef void (*VFn)(void*, void*);
        VFn vfn = *(VFn*)((uint8_t*)(*(void**)self) + 0x34);
        vfn(self, msg);
    } else {
        FUN_002300b8(self);
        void* obj = FUN_0017a570(0x10);
        if (obj != 0) {
            uint8_t* o = (uint8_t*)obj;
            uint32_t* table = (uint32_t*)(uintptr_t)DAT_0020fbcc;
            *(uint32_t*)(o + 0) = DAT_0020fbd0;
            *(uint32_t*)(o + 4) = table[0];
            *(uint32_t*)(o + 8) = table[1];
            *(uint32_t*)(o + 12) = (uint32_t)(uintptr_t)DAT_0020fbd4;
        }
        FUN_001b9c80(self, self + 0x98, obj);
    }
    FUN_00236d68(local_18);
}
return;
}
