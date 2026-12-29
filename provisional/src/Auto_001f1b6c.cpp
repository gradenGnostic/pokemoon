// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_00232050(void);
int32_t FUN_001e12d4(void* arg0, int32_t arg1);
void FUN_0017c760(void* arg0);
void FUN_001e1964(void* arg0, int32_t arg1, int32_t arg2);
void FUN_002300b8(void* arg0);
void* FUN_0017a570(uint32_t arg0);
void* FUN_001b9c80(void* arg0, void* arg1, void* arg2);
void* FUN_00240c90(void* arg0, const void* arg1);
void* FUN_001f18c8(void* arg0, void* arg1);
extern uint32_t DAT_001f1c80;
extern uint32_t DAT_001f1c84;
extern uint32_t DAT_001f1c88;
extern uint32_t DAT_001f1c8c;
extern uint32_t DAT_001f1c90;
extern "C" void* Auto_001f1b6c(void* arg0) __asm__("Auto_001f1b6c");
extern "C" void* Auto_001f1b6c(void* arg0) {
uint8_t* self = (uint8_t*)arg0;
void* tmp = FUN_00232050();
void* tmp10 = *(void**)((uint8_t*)tmp + 0x10);
int32_t field68 = *(int32_t*)(self + 0x68);
if (FUN_001e12d4(tmp10, field68) == 0) {
    uint32_t local[4];
    local[3] = DAT_001f1c8c;
    void* built = FUN_00240c90((void*)local, (const void*)&local[3]);
    return FUN_001f18c8(arg0, built);
}
FUN_0017c760((void*)(self + 0xA8));
uint32_t pair0 = *(uint32_t*)(self + 0x120);
uint32_t pair1 = *(uint32_t*)(self + 0x124);
void* obj6c = *(void**)(self + 0x6C);
void** vt = *(void***)obj6c;
typedef int32_t (*VFn)(void*, void*, void*, void*, void*, uint64_t);
VFn fn = (VFn)(*(void**)((uint8_t*)vt + 0x64));
uint64_t pair = ((uint64_t)pair1 << 32) | (uint64_t)pair0;
int32_t ok = fn(obj6c, (void*)(self + 0xA8), (void*)(self + 0x70), (void*)(self + 0x7C), (void*)(self + 0x94), pair);
if (ok == 0) {
    uint32_t local[4];
    local[3] = DAT_001f1c90;
    void* built = FUN_00240c90((void*)local, (const void*)&local[3]);
    return FUN_001f18c8(arg0, built);
}
{
    void* tmp2 = FUN_00232050();
    void* t10 = *(void**)((uint8_t*)tmp2 + 0x10);
    FUN_001e1964(t10, *(int32_t*)(self + 0x68), *(int32_t*)(self + 0xEC));
}
FUN_002300b8(arg0);
void* obj = FUN_0017a570(0x10u);
if (obj != 0) {
    uint32_t* p = (uint32_t*)obj;
    const uint32_t* tbl = (const uint32_t*)(uintptr_t)DAT_001f1c80;
    p[0] = DAT_001f1c84;
    p[1] = tbl[0];
    p[2] = tbl[1];
    p[3] = (uint32_t)(uintptr_t)&DAT_001f1c88;
}
return FUN_001b9c80(arg0, (void*)(self + 0xA8), obj);
}
