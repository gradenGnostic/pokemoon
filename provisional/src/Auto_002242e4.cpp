// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint8_t* PTR_00224428;
extern void* PTR_0022442C;
extern void* PTR_00224430;
extern void* PTR_00224434;
extern void* PTR_00224438;
void FUN_002305b0(void* arg0, void* arg1);
void* FUN_001c9220(void* arg0);
void* FUN_002348b8(void);
void FUN_0023448c(void* arg0, void* arg1, int32_t arg2);
int32_t FUN_001d93f8(void* arg0, void* arg1, void* arg2);
void* FUN_00240c90(void* arg0, void* arg1);
void FUN_00224294(void* arg0, int32_t arg1, void* arg2);
void FUN_00234b88(void* arg0);
void FUN_00240ce4(void* arg0, void* arg1);
extern "C" void Auto_002242e4(void* arg0) __asm__("Auto_002242e4");
extern "C" void Auto_002242e4(void* arg0) {
uint8_t* self = (uint8_t*)arg0;
uint8_t stackbuf[0x44];
if (*(uint8_t*)(self + 0x88) != 2) {
    if (*PTR_00224428 == 0) {
        uint32_t tmp[3];
        uint32_t* src = (uint32_t*)(self + 0xB0);
        tmp[0] = src[0];
        tmp[1] = src[1];
        tmp[2] = src[2];
        FUN_00224294(arg0, (int32_t)*(uint8_t*)(self + 0x88), (void*)tmp);
        return;
    }
}
{
    void* p = *(void**)(self + 0x6C);
    p = *(void**)((uint8_t*)p + 0x20);
    p = *(void**)((uint8_t*)p + 0x14);
    FUN_002305b0(p, (void*)(self + 0xD8));
}
{
    void* obj = FUN_001c9220((void*)(stackbuf + 8));
    *(void**)obj = PTR_0022442C;
    {
        void* v = FUN_002348b8();
        FUN_0023448c(obj, v, 0);
    }
    {
        void* p = *(void**)(self + 0x6C);
        p = *(void**)((uint8_t*)p + 0x20);
        p = *(void**)((uint8_t*)p + 0x14);
        if (FUN_001d93f8(p, (void*)(self + 0x178), (void*)(stackbuf + 8)) != 0) {
            *(void**)(stackbuf + 4) = PTR_00224430;
            {
                void* r2 = FUN_00240c90((void*)(stackbuf + 0x28), (void*)(stackbuf + 4));
                FUN_00224294(arg0, (int32_t)*(uint8_t*)(self + 0x110), r2);
            }
            FUN_00234b88((void*)(stackbuf + 8));
            return;
        } else {
            *(void**)(stackbuf + 0) = PTR_00224434;
            {
                void* r1 = FUN_00240c90((void*)(stackbuf + 0x34), (void*)(stackbuf + 0));
                void* r2v = *(void**)(self + 0x198);
                FUN_00240ce4(r2v, r1);
            }
            *(void**)(stackbuf + 0) = PTR_00224438;
            {
                void* r2 = FUN_00240c90((void*)(stackbuf + 0x34), (void*)(stackbuf + 0));
                FUN_00224294(arg0, 2, r2);
            }
            FUN_00234b88((void*)(stackbuf + 8));
            return;
        }
    }
}
}
