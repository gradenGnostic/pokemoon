// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint8_t DAT_001f54d4;
extern uint8_t* DAT_001f54d8;
extern uint32_t DAT_001f54dc;
extern uint32_t DAT_001f54e4;
extern uint8_t LAB_001f54e8;
void FUN_001d964c(void* arg0, void* arg1, uint32_t arg2);
void FUN_002305e0(void* arg0, const void* arg1);
void FUN_00230558(void* arg0);
int FUN_001d9604(void* arg0, void* arg1, uint32_t arg2, void* arg3);
void FUN_001b9e24(void* arg0, void* arg1);
void* FUN_00240c90(void* arg0, void* arg1);
void FUN_001f4f6c(void* arg0, int arg1, void* arg2);
void FUN_002300b8(void* arg0);
void* FUN_0017a570(uint32_t arg0);
void FUN_001b9c80(void* arg0, void* arg1, void* arg2);
extern "C" void Auto_001f539c(void* arg0) __asm__("Auto_001f539c");
extern "C" void Auto_001f539c(void* arg0) {
uint8_t* self = (uint8_t*)arg0;
if (DAT_001f54d4 != 0) {
    uint8_t tmp[24];
    void* fc = *(void**)(self + 0xFC);
    FUN_001d964c(tmp, *(void**)fc, *(uint32_t*)(self + 0xF8));
    FUN_002305e0(self + 0xD8, tmp);
    FUN_00230558(tmp);
} else {
    uint8_t* inner = *(uint8_t**)(*(uint8_t**)(self + 0x6C) + 0x20);
    *(uint32_t*)(self + 0xD0) = *(uint32_t*)(inner + 0x20);
    *(uint32_t*)(self + 0xD4) = *(uint32_t*)(inner + 0x24);
    void* fc = *(void**)(self + 0xFC);
    if (FUN_001d9604(self + 0x78, *(void**)fc, *(uint32_t*)(self + 0xF8), self + 0xD8) == 0) {
        uint32_t tmp[4];
        tmp[3] = DAT_001f54e4;
        void* r = FUN_00240c90(tmp, &tmp[3]);
        FUN_001f4f6c(self, 3, r);
        return;
    }
}
if (*(uint8_t*)(self + 0x88) == 1) {
    FUN_002300b8(self);
    void* obj = FUN_0017a570(0x10);
    if (obj != 0) {
        uint32_t* src = (uint32_t*)(DAT_001f54d8 + 0xF0);
        uint32_t* dst = (uint32_t*)obj;
        dst[0] = DAT_001f54dc;
        dst[1] = src[0];
        dst[2] = src[1];
        dst[3] = (uint32_t)(uintptr_t)&LAB_001f54e8;
    }
    FUN_001b9c80(self, self + 0x78, obj);
    return;
}
{
    uint32_t desc[4];
    uint32_t* src = (uint32_t*)(DAT_001f54d8 + 0xF0);
    desc[0] = DAT_001f54dc;
    desc[1] = src[0];
    desc[2] = src[1];
    desc[3] = (uint32_t)(uintptr_t)&LAB_001f54e8;
    FUN_001b9e24(self, desc);
}
}
