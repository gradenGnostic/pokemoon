// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_002389c4(void* p);
void* FUN_00232050(void);
void FUN_00242dac(void* p, int32_t a, uint16_t b);
int32_t FUN_0017c144(void* p);
void FUN_002343fc(void* p, const void* data, int32_t size);
void FUN_001e8150(void* a, int32_t b);
int32_t FUN_001a0ecc(void* a, void* b, void* c);
void FUN_00238b34(void* p);
extern void* DAT_00222494;
extern void* DAT_00222498;
extern void* DAT_0022249c;
extern "C" int32_t Auto_002222f0(uint8_t* arg0, uint8_t* arg1, int32_t arg2, uint8_t* arg3, int32_t arg4, int32_t arg5, int32_t arg6) __asm__("Auto_002222f0");
extern "C" int32_t Auto_002222f0(uint8_t* arg0, uint8_t* arg1, int32_t arg2, uint8_t* arg3, int32_t arg4, int32_t arg5, int32_t arg6) {
uint8_t local[0x48];
FUN_002389c4(local);
void* tmp = FUN_00232050();
uint8_t* r5;
if (tmp != 0) {
    r5 = (uint8_t*)*(void**)((uint8_t*)tmp + 0xc) + 0x50;
} else {
    r5 = (uint8_t*)0 + 0x50;
}
((void (*)(void*))*(void**)(*(uint8_t**)r5 + 8))((void*)r5);
FUN_00242dac(local, 1, *(uint16_t*)(arg0 + 0x20));
if (FUN_0017c144(arg1) == 0) {
    ((void (*)(void*))*(void**)(*(uint8_t**)r5 + 0xc))((void*)r5);
    FUN_00238b34(local);
    return 0;
}
{
    int32_t v = *(int32_t*)(arg1 + 0x44);
    FUN_002343fc(local, &v, 4);
}
{
    int32_t v = 6;
    FUN_002343fc(local, &v, 4);
}
{
    void* gobj = *(void**)DAT_00222494;
    uint8_t* gvt = *(uint8_t**)gobj;
    ((void (*)(void*, void*, int32_t))*(void**)(gvt + 8))(gobj, local, *(int32_t*)(arg3 + 4));
}
if (arg1 != 0) {
    FUN_001e8150(arg1, arg2);
    FUN_001e8150(arg1, arg4);
    FUN_001e8150(arg1, arg5);
    FUN_001e8150(arg1, arg6);
}
*(void**)((uint8_t*)DAT_0022249c + 0x14) = DAT_00222498;
int32_t result;
if ((*(uint8_t*)(arg0 + 0x34) != 0) && (((*(uint32_t*)(arg0 + 0x2c)) & 0x10u) != 0)) {
    ((void (*)(void*))*(void**)(*(uint8_t**)r5 + 0xc))((void*)r5);
    result = FUN_001a0ecc(arg0, arg1, local);
    FUN_00238b34(local);
    return result;
}
result = FUN_001a0ecc(arg0, arg1, local);
((void (*)(void*))*(void**)(*(uint8_t**)r5 + 0xc))((void*)r5);
FUN_00238b34(local);
return result;
}
