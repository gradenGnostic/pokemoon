// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_00232050(void*);
uint32_t FUN_001e12d4(void*, uint32_t);
void* FUN_00240c90(void*);
void FUN_001f9944(void*, void*);
extern "C" uint32_t Auto_004abe7c(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3, float arg4) __asm__("Auto_004abe7c");
extern "C" uint32_t Auto_004abe7c(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3, float arg4) {
void* r4 = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(arg0) - 0x68);
float s16 = arg4;
void* t = FUN_00232050(arg0);
uint32_t r1 = *reinterpret_cast<uint32_t*>(reinterpret_cast<uintptr_t>(r4) + 0x6c);
void* r0 = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(t) + 0x10);
uint32_t ok = FUN_001e12d4(r0, r1);
if (ok == 0) {
    uint32_t frame[5];
    frame[3] = *reinterpret_cast<uint32_t*>(0x004ABF10);
    void* e = FUN_00240c90(frame);
    FUN_001f9944(r4, e);
    return 0;
}
void* obj = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(r4) + 0x7c);
void* vt = *reinterpret_cast<void**>(obj);
void* fn = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(vt) + 0xc);
return reinterpret_cast<uint32_t (*)(void*, uint32_t, uint32_t, uint32_t, float)>(fn)(obj, arg1, arg2, arg3, s16);
}
