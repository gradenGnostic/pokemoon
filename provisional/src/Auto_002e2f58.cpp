// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t FUN_002e2810(void* arg0);
void* FUN_00105500(uint32_t arg0, void* arg1);
void* FUN_0015e720(void* arg0, void* arg1, uint32_t arg2);
void FUN_0015e5a0(void* arg0, uint32_t arg1);
uint32_t FUN_0015e4d4(void* arg0);
void FUN_00306d74(uint32_t arg0, void* arg1, uint32_t arg2, uint32_t arg3);
uint32_t FUN_00306858(uint32_t arg0);
void FUN_00306c8c(uint32_t arg0, uint32_t arg1, void* arg2, void* arg3, uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg7, uint32_t arg8);
uint32_t FUN_00497508(void* arg0);
void FUN_00306e2c(uint32_t arg0, void* arg1);
uint32_t FUN_0030687c(uint32_t arg0);
void* FUN_002e5dbc(void* arg0, void* arg1, uint32_t arg2, uint32_t arg3, void* arg4);
void* FUN_002e3698(void* arg0, void* arg1, void* arg2);
void FUN_002e3510(void* arg0, void* arg1, uint32_t arg2);
void FUN_002e7314(void* arg0, void* arg1);
extern "C" uint32_t Auto_002e2f58(void* arg0) __asm__("Auto_002e2f58");
extern "C" uint32_t Auto_002e2f58(void* arg0) {
uint8_t* self = (uint8_t*)arg0;
if (FUN_002e2810(arg0) == 0) {
    return 2;
}
if (*(self + 0x65) < 2) {
    void* ctx = *(void**)((uint8_t*)(*(void**)(self + 0x24)) + 8);
    uint8_t sub = *(self + 0x64);
    if (sub == 0) {
        void* tmp = FUN_00105500(0x1c, ctx);
        if (tmp != 0) {
            tmp = FUN_0015e720(tmp, ctx, 3);
        }
        *(void**)(self + 0x58) = tmp;
        uint32_t (*vfn34)(void*) = *(uint32_t (**)(void*))((uint8_t*)(*(void**)ctx) + 0x34);
        uint32_t vret = vfn34(ctx);
        FUN_0015e5a0(*(void**)(self + 0x58), vret);
        *(self + 0x64) = (uint8_t)(*(self + 0x64) + 1);
        sub = 1;
    }
    if (sub == 1) {
        if (FUN_0015e4d4(*(void**)(self + 0x58)) == 0) {
            return 0;
        }
        *(self + 0x64) = 0;
        *(self + 0x65) = (uint8_t)(*(self + 0x65) + 1);
    } else if (sub != 0) {
        return 0;
    } else {
        return 0;
    }
}
{
    void* ctx2 = *(void**)((uint8_t*)(*(void**)(self + 0x24)) + 8);
    uint8_t sub2 = *(self + 0x64);
    if (sub2 == 0) {
        FUN_00306d74(0x40, ctx2, 0, 0xff);
        *(self + 0x64) = 1;
        sub2 = 1;
    }
    if (sub2 == 1) {
        if (FUN_00306858(0x40) == 0) {
            return 0;
        }
        FUN_00306c8c(0x40, 0, (void*)(self + 0x5c), ctx2, 1, 0x80, 0xff, 0, 0);
        *(self + 0x64) = 2;
        sub2 = 2;
    }
    if (sub2 == 2) {
        if (FUN_00497508((void*)(self + 0x5c)) == 0) {
            return 0;
        }
        FUN_00306e2c(0x40, ctx2);
        *(self + 0x64) = 3;
        sub2 = 3;
    }
    if (sub2 == 3) {
        if (FUN_0030687c(0x40) == 0) {
            return 0;
        }
        *(self + 0x64) = 0;
    } else {
        return 0;
    }
}
{
    void* ctx3 = *(void**)((uint8_t*)(*(void**)(self + 0x24)) + 8);
    void* tmp = FUN_00105500(0x10, ctx3);
    if (tmp != 0) {
        void* a4 = *(void**)(self + 0x58);
        uint32_t v50 = *(uint32_t*)(self + 0x50);
        uint32_t v54 = *(uint32_t*)(self + 0x54);
        tmp = FUN_002e5dbc(tmp, ctx3, v50, v54, a4);
    }
    *(void**)(self + 0x44) = tmp;
}
{
    void (*vfn20)(void*) = *(void (**)(void*))((uint8_t*)(*(void**)self) + 0x20);
    vfn20(self);
}
{
    uint8_t m = *(uint8_t*)(*(void**)(self + 0x30));
    if (m != 6) {
        if (m == 1) {
            *(self + 0x66) = 1;
        } else {
            void* ctx4 = *(void**)((uint8_t*)(*(void**)(self + 0x24)) + 8);
            void* a = FUN_00105500(0x94, ctx4);
            if (a != 0) {
                void* p24v = *(void**)(self + 0x24);
                void* p28v = *(void**)(self + 0x28);
                a = FUN_002e3698(a, p24v, p28v);
            }
            *(void**)(self + 0x4c) = a;
            FUN_002e3510(*(void**)(self + 0x4c), *(void**)(self + 0x2c), *(uint32_t*)(self + 0x5c));
            FUN_002e7314(*(void**)(self + 0x48), *(void**)(self + 0x4c));
            m = *(uint8_t*)(*(void**)(self + 0x30));
            if (m != 6) {
                *(self + 0x66) = 1;
            }
        }
    }
}
return 2;
}
