// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_002ab244(void* arg0);
void FUN_002b1924(void* arg0, void* arg1);
void FUN_002b19d8(void* arg0, void* arg1);
void* FUN_002b70b8(void);
void* FUN_002b6e4c(void* arg0, uint32_t arg1);
void FUN_002b716c(void* arg0, void* arg1);
extern "C" void Auto_002b214c(void* arg0) __asm__("Auto_002b214c");
extern "C" void Auto_002b214c(void* arg0) {
uint8_t* self = (uint8_t*)arg0;
uint8_t state = self[0x9f];
if (state == 0u || state >= 2u) {
    return;
}
*(uint32_t*)(self + 0xb0) = 0xFFFFFFFFu;

void* p = *(void**)(self + 0x8);
if (p != 0) {
    FUN_002ab244(p);
}
p = *(void**)(self + 0xc);
if (p != 0) {
    FUN_002ab244(p);
}

{
    uint8_t* vt = *(uint8_t**)self;
    int (*fn18)(void*) = (int (*)(void*))(*(uintptr_t*)(vt + 0x18));
    if (fn18(self) != 0) {
        uint8_t* vt2 = *(uint8_t**)self;
        void (*fn1c)(void*) = (void (*)(void*))(*(uintptr_t*)(vt2 + 0x1c));
        fn1c(self);
    }
}

p = *(void**)(self + 0x10);
if (p != 0) {
    FUN_002b1924(p, self);
}
p = *(void**)(self + 0x18);
if (p != 0) {
    FUN_002b19d8(p, self);
}

{
    void* obj = *(void**)(self + 0x24);
    if (obj != 0) {
        uint8_t* ovt = *(uint8_t**)obj;
        void (*fn0c)(void*, void*, void*) = (void (*)(void*, void*, void*))(*(uintptr_t*)(ovt + 0x0c));
        fn0c(obj, *(void**)(self + 0x28), self);
        *(void**)(self + 0x28) = 0;
    }
}

if (self[0x99] != 0u) {
    void* ctx = FUN_002b70b8();
    uint8_t* msg = (uint8_t*)FUN_002b6e4c(ctx, 6u);
    *(void**)(msg + 0x0c) = *(void**)((uint8_t*)ctx + 0x184);
    msg[4] = 6u;
    {
        uint8_t* vt = *(uint8_t**)self;
        void* (*fn20)(void*) = (void* (*)(void*))(*(uintptr_t*)(vt + 0x20));
        *(void**)(msg + 0x10) = fn20(self);
    }
    msg[0x14] = self[0x9b];
    FUN_002b716c(ctx, msg);
    self[0x99] = 0u;
}

self[0x9c] = 0u;
self[0xa0] = 2u;
{
    void* ctx = FUN_002b70b8();
    uint8_t* msg = (uint8_t*)FUN_002b6e4c(ctx, 6u);
    *(void**)(msg + 0x0c) = *(void**)((uint8_t*)ctx + 0x184);
    msg[4] = 4u;
    {
        uint8_t* vt = *(uint8_t**)self;
        void* (*fn20)(void*) = (void* (*)(void*))(*(uintptr_t*)(vt + 0x20));
        *(void**)(msg + 0x10) = fn20(self);
    }
    FUN_002b716c(ctx, msg);
}

{
    void (*cb)(void) = *(void (**)(void))(self + 0xf4);
    if (cb != 0) {
        cb();
        *(void (**)(void))(self + 0xf4) = 0;
    }
}

self[0x9b] = 0u;
self[0x9f] = 2u;
}
