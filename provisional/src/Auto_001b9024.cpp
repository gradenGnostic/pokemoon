// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_001fc0b0(void* arg0, const void* arg1);
void* FUN_00232050(void);
int32_t FUN_001b91e4(void* arg0, uint32_t arg1);
void FUN_0017b918(void* arg0);
void FUN_0017ab98(void* arg0, const void* arg1);
void FUN_0017b020(void* arg0);
void FUN_0017b9dc(void* arg0);
extern uintptr_t DAT_001b9194;
extern "C" uint32_t Auto_001b9024(void* arg0, uint32_t arg1, uint32_t arg2, uint8_t arg3, uint8_t arg4, void* arg5) __asm__("Auto_001b9024");
extern "C" uint32_t Auto_001b9024(void* arg0, uint32_t arg1, uint32_t arg2, uint8_t arg3, uint8_t arg4, void* arg5) {
uint8_t* self = (uint8_t*)arg0;
if (self[0xfe] != 0) {
    return 0;
}
uint8_t key = (uint8_t)((arg3 | (arg2 << 4)) & 0xff);
uint8_t local68 = key;
if (FUN_001fc0b0(self + 0x94, &local68) == 0) {
    return 0;
}
void* ctx = FUN_00232050();
uint8_t* r6;
if (ctx != 0) {
    r6 = (uint8_t*)(uintptr_t)(*(uint32_t*)((uint8_t*)ctx + 0xc)) + 0x50;
} else {
    r6 = (uint8_t*)0 + 0x50;
}
{
    uintptr_t* vtbl = *(uintptr_t**)r6;
    ((void (*)(void*))vtbl[2])(r6);
}
if (FUN_001b91e4(arg0, arg1) == 0) {
    uintptr_t* vtbl = *(uintptr_t**)r6;
    ((void (*)(void*))vtbl[3])(r6);
    return 0;
}
if (*(void**)(self + 0xac) != 0) {
    uint8_t local[0x68];
    FUN_0017b918(local);
    FUN_0017ab98(local, (uint8_t*)arg5 + 0xdc);
    void* obj = *(void**)(self + 0xac);
    uintptr_t* vtbl = *(uintptr_t**)obj;
    int32_t res = ((int32_t (*)(void*, void*, uint32_t))vtbl[2])(obj, local, arg1);
    if (local[0x64] == 0) {
        FUN_0017b020(local);
    }
    {
        uint8_t* src = (uint8_t*)(*(uintptr_t*)((uint8_t*)local + 4)) + 4;
        uint8_t* dst = (uint8_t*)arg5 + 0xe0;
        for (int i = 0; i < 28; i++) {
            dst[i] = src[i];
        }
    }
    FUN_0017b9dc(local);
    if (res != 0) {
        uintptr_t* vtbl2 = *(uintptr_t**)r6;
        ((void (*)(void*))vtbl2[3])(r6);
        return 1;
    }
}
{
    uint8_t* base = (uint8_t*)(uintptr_t)DAT_001b9194;
    uint8_t* dst = (uint8_t*)arg5 + 0x100;
    *(uint32_t*)dst = *(uint32_t*)(base + 0x198);
    *(uint32_t*)(dst + 4) = *(uint32_t*)(base + 0x19c);
    ((uint8_t*)arg5)[0x25] = key;
    ((uint8_t*)arg5)[0x26] = (uint8_t)((arg4 | (arg2 << 4)) & 0xff);
    *(uint16_t*)((uint8_t*)arg5 + 0x86) = (uint16_t)arg1;
    void* obj174 = *(void**)(self + 0x174);
    uintptr_t* vtbl = *(uintptr_t**)obj174;
    ((void (*)(void*, void*, uint32_t))vtbl[3])(obj174, arg5, 1);
}
{
    uintptr_t* vtbl = *(uintptr_t**)r6;
    ((void (*)(void*))vtbl[3])(r6);
}
return 1;
}
