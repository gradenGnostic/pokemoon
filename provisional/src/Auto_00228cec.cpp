// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void FUN_002389c4(void*);
extern "C" void* FUN_00232050(void);
extern "C" void FUN_00242d9c(void*, int32_t, int32_t);
extern "C" int32_t FUN_0024310c(void*, void*);
extern "C" void FUN_00242d80(void*, int32_t);
extern "C" void FUN_0018f6e8(void*, int32_t);
extern "C" void FUN_002343fc(void*, void*, int32_t);
extern "C" void FUN_001e8150(void*, uint32_t);
extern "C" int32_t FUN_004843bc(void*, int32_t);
extern "C" uint32_t FUN_001a0ecc(void*, void*, void*);
extern "C" void FUN_00238b34(void*);
extern "C" uint32_t Auto_00228cec(void* arg0, void* arg1, int32_t arg2, int32_t arg3, void* arg4, int32_t arg5, void* arg6, uint32_t arg7) __asm__("Auto_00228cec");
extern "C" uint32_t Auto_00228cec(void* arg0, void* arg1, int32_t arg2, int32_t arg3, void* arg4, int32_t arg5, void* arg6, uint32_t arg7) {
uint8_t buf[0x44];
FUN_002389c4(buf);
void* t = FUN_00232050();
if (t != 0) t = *(void**)((uint8_t*)t + 0x0C);
void* r4 = (void*)((uintptr_t)t + 0x50);
void** vtbl = *(void***)r4;
((void (*)(void*))vtbl[2])(r4);
uint16_t h = *(uint16_t*)((uint8_t*)arg0 + 0x20);
FUN_00242d9c(buf, (int32_t)h, 1);
int32_t ok = FUN_0024310c(buf, arg1);
if (ok == 0) {
    vtbl = *(void***)r4;
    ((void (*)(void*))vtbl[3])(r4);
    FUN_00238b34(buf);
    return 0;
}
FUN_00242d80(buf, 0x1A);
FUN_0018f6e8(buf, *(int32_t*)((uint8_t*)buf + 0x4C));
FUN_0018f6e8(buf, *(int32_t*)((uint8_t*)buf + 0x50));
FUN_002343fc(buf, arg4, 4);
FUN_0018f6e8(buf, arg5);
void* gobj = *(void**)(*(uintptr_t*)(uintptr_t)0x00228E90);
void** gvtbl = *(void***)gobj;
((void (*)(void*, void*, uint32_t))gvtbl[2])(gobj, buf, ((uint32_t*)arg6)[1]);
if (arg1 != 0) {
    FUN_001e8150(arg1, arg7);
}
*((uint32_t*)((uint8_t*)*(void**)(uintptr_t)0x00228E98 + 0x64)) = *(uint32_t*)(uintptr_t)0x00228E94;
uint8_t b = *(uint8_t*)((uint8_t*)arg0 + 0x34);
if (b != 0 && FUN_004843bc(arg0, 0x10) != 0) {
    vtbl = *(void***)r4;
    ((void (*)(void*))vtbl[3])(r4);
    uint32_t ret = FUN_001a0ecc(arg0, arg1, buf);
    FUN_00238b34(buf);
    return ret;
}
uint32_t ret = FUN_001a0ecc(arg0, arg1, buf);
vtbl = *(void***)r4;
((void (*)(void*))vtbl[3])(r4);
FUN_00238b34(buf);
return ret;
}
