// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
int32_t FUN_003bbd18(void*);
int32_t FUN_004a147c(void*);
void* FUN_004a1528(void*);
int32_t FUN_00100ea4(void*);
void FUN_003bc25c(void*, void*);
int32_t FUN_003bae80(void*);
void FUN_003bbe9c(void*);
void FUN_003bc39c(void*, const void*);
void FUN_003bbfa4(void*, const void*);
int32_t FUN_003ba18c(uint16_t*, int32_t, uint8_t, int32_t);
void FUN_00100d0c(void*, const void*);
void FUN_004a1744(void*, const void*, int32_t);
void FUN_003bbe60(void*);
void FUN_003bbcac(void*, void*, uint8_t, uint16_t*, uint32_t);
extern const uint8_t DAT_003b23ec[];
extern const uint8_t DAT_003b23f0[];
extern uint32_t DAT_003b23f4;
extern "C" int32_t Auto_003b22a8(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_003b22a8");
extern "C" int32_t Auto_003b22a8(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) {
uint8_t* self = (uint8_t*)arg0;
void* obj = *(void**)(self + 8);
if (FUN_003bbd18(obj) == 0) {
    return 0;
}
if (FUN_004a147c(*(void**)(self + 8)) == 0) {
    return 2;
}
{
    void* src = FUN_004a1528(*(void**)(self + 8));
    if (FUN_00100ea4(src) != 8) {
        return 2;
    }
    FUN_003bc25c(self + 0x10, src);
}
if (FUN_003bae80(self + 0x10) == 0) {
    return 2;
}
{
    void* cur = *(void**)(self + 0x0C);
    if (cur != 0) {
        void* owner = *(void**)(self + 0);
        FUN_003bbe9c(cur);
        void* ownerInner = *(void**)owner;
        void** vptr = *(void***)ownerInner;
        typedef void (*Fn1)(void*, void*);
        Fn1 fn = (Fn1)vptr[1];
        fn(ownerInner, cur);
        *(void**)(self + 0x0C) = (void*)0;
    }
}
FUN_003bc39c(self + 0x10, DAT_003b23ec);
FUN_003bbfa4(self + 0x10, DAT_003b23ec);
{
    uint16_t buf[32];
    int32_t len = FUN_003ba18c(buf, 0x1E, self[4], 0);
    uint16_t* dst = buf + len;
    FUN_00100d0c(dst, DAT_003b23f0);
    {
        int32_t next = len + 1;
        int32_t remain = 0x1E - next;
        FUN_004a1744(self + 0x10, (const void*)(buf + next), remain);
    }
    {
        void* owner = *(void**)(self + 0);
        void* ownerInner = *(void**)owner;
        void** vptr = *(void***)ownerInner;
        typedef void* (*AllocFn)(void*, uint32_t, uint32_t);
        AllocFn allocFn = (AllocFn)vptr[0];
        void* mem = allocFn(ownerInner, 0x28u, 4u);
        if (mem != 0) {
            FUN_003bbe60(mem);
        }
        *(void**)(self + 0x0C) = mem;
        FUN_003bbcac(mem, owner, self[4], buf, DAT_003b23f4);
    }
}
return 1;
}
