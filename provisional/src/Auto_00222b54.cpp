// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_002389c4(void*);
void* FUN_00232050();
void FUN_00242dac(void*, int32_t, uint16_t);
int32_t FUN_0017c144(int32_t*);
void FUN_002343fc(void*, const void*, uint32_t);
void FUN_0018f6e8(void*, int32_t);
void FUN_001e8150(int32_t*, uint32_t);
int32_t FUN_001a0ecc(int32_t, int32_t*, void*);
void FUN_00238b34(void*);
extern "C" uint32_t Auto_00222b54(int32_t arg0, int32_t* arg1, uint32_t arg2, int32_t arg3, uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg7) __asm__("Auto_00222b54");
extern "C" uint32_t Auto_00222b54(int32_t arg0, int32_t* arg1, uint32_t arg2, int32_t arg3, uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg7) {
uint8_t local[0x44];
FUN_002389c4(local);
void* mgr = FUN_00232050();
void* r4;
if (mgr) {
    r4 = (void*)((uintptr_t)*(void**)((uint8_t*)mgr + 0xC) + 0x50);
} else {
    r4 = (void*)(uintptr_t)0x50;
}
{
    void** vt = *(void***)r4;
    void (*m)(void*) = (void(*)(void*))*(void**)((uint8_t*)vt + 8);
    m(r4);
}
uint16_t u16 = *(uint16_t*)((uint8_t*)(uintptr_t)arg0 + 0x20);
FUN_00242dac(local, 1, u16);
int32_t ok = FUN_0017c144(arg1);
if (!ok) {
    void** vt = *(void***)r4;
    void (*m)(void*) = (void(*)(void*))*(void**)((uint8_t*)vt + 0xC);
    m(r4);
    FUN_00238b34(local);
    return 0;
}
uint32_t tmp = *(uint32_t*)((uint8_t*)arg1 + 0x44);
FUN_002343fc(local, &tmp, 4);
tmp = 1;
FUN_002343fc(local, &tmp, 4);
FUN_0018f6e8(local, arg3);
if (arg1) {
    FUN_001e8150(arg1, arg2);
    FUN_001e8150(arg1, arg4);
    FUN_001e8150(arg1, arg5);
    FUN_001e8150(arg1, arg6);
    FUN_001e8150(arg1, arg7);
}
uint8_t flag = *(uint8_t*)((uint8_t*)(uintptr_t)arg0 + 0x34);
uint32_t bits = *(uint32_t*)((uint8_t*)(uintptr_t)arg0 + 0x2C);
int32_t result;
if (flag && (bits & 0x10)) {
    void** vt = *(void***)r4;
    void (*m)(void*) = (void(*)(void*))*(void**)((uint8_t*)vt + 0xC);
    m(r4);
    result = FUN_001a0ecc(arg0, arg1, local);
} else {
    result = FUN_001a0ecc(arg0, arg1, local);
    void** vt = *(void***)r4;
    void (*m)(void*) = (void(*)(void*))*(void**)((uint8_t*)vt + 0xC);
    m(r4);
}
FUN_00238b34(local);
return (uint32_t)result;
}
