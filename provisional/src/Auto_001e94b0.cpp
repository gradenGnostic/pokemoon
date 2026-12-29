// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void* FUN_00232050(void*);
extern "C" uint32_t FUN_0017c144(void*);
extern "C" void* FUN_0017a570(uint32_t);
extern "C" void* FUN_001f54e8(void*, void*, void*, uint32_t, int32_t, float, void*, float, float, float);
extern "C" void FUN_00247bcc(void*, void*, uint32_t);
extern "C" uint32_t Auto_001e94b0(void* arg0, void* arg1, uint32_t arg2, int32_t arg3, uint64_t arg4, uint64_t arg5) __asm__("Auto_001e94b0");
extern "C" uint32_t Auto_001e94b0(void* arg0, void* arg1, uint32_t arg2, int32_t arg3, uint64_t arg4, uint64_t arg5) {
uint8_t* a0 = static_cast<uint8_t*>(arg0);
uint8_t* a1 = static_cast<uint8_t*>(arg1);
uint32_t* src = reinterpret_cast<uint32_t*>(a1 + 0x58);
uint32_t* dst = reinterpret_cast<uint32_t*>(a0 + 0x20);
dst[0] = src[0];
dst[1] = src[1];
void* r7 = a0 + 0x1c;
void* sb = *reinterpret_cast<void**>(a0 + 0x18);
float s16, s17, s18, s19;
{
    const uint8_t* p = reinterpret_cast<const uint8_t*>(&arg4);
    uint8_t* q = reinterpret_cast<uint8_t*>(&s16);
    for (int i = 0; i < 4; ++i) q[i] = p[i];
}
{
    const uint8_t* p = reinterpret_cast<const uint8_t*>(&arg4) + 4;
    uint8_t* q = reinterpret_cast<uint8_t*>(&s17);
    for (int i = 0; i < 4; ++i) q[i] = p[i];
}
{
    const uint8_t* p = reinterpret_cast<const uint8_t*>(&arg5);
    uint8_t* q = reinterpret_cast<uint8_t*>(&s18);
    for (int i = 0; i < 4; ++i) q[i] = p[i];
}
{
    const uint8_t* p = reinterpret_cast<const uint8_t*>(&arg5) + 4;
    uint8_t* q = reinterpret_cast<uint8_t*>(&s19);
    for (int i = 0; i < 4; ++i) q[i] = p[i];
}
void* t = FUN_00232050(arg0);
void* obj = nullptr;
if (t != nullptr) obj = *reinterpret_cast<void**>(static_cast<uint8_t*>(t) + 0xc);
void* r4 = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(obj) + 0x50);
void* vt = *reinterpret_cast<void**>(r4);
void (*m2)(void*) = reinterpret_cast<void(*)(void*)>(*reinterpret_cast<void**>(static_cast<uint8_t*>(vt) + 8));
m2(r4);
uint32_t ok = FUN_0017c144(arg1);
if (ok == 0) {
    void* vt2 = *reinterpret_cast<void**>(r4);
    void (*m3)(void*) = reinterpret_cast<void(*)(void*)>(*reinterpret_cast<void**>(static_cast<uint8_t*>(vt2) + 0xc));
    m3(r4);
    return 0u;
}
void* allocated = FUN_0017a570(0x1b0u);
void* r5local = allocated;
if (allocated != nullptr) {
    void* f44 = *reinterpret_cast<void**>(a1 + 0x44);
    r5local = FUN_001f54e8(allocated, f44, sb, arg2, arg3, s16, r7, s17, s18, s19);
}
void* t2 = FUN_00232050(r5local);
void* sl = nullptr;
if (t2 != nullptr) sl = *reinterpret_cast<void**>(static_cast<uint8_t*>(t2) + 0xc);
FUN_00247bcc(sl, r5local, 0u);
void* vt3 = *reinterpret_cast<void**>(r4);
void (*m4)(void*) = reinterpret_cast<void(*)(void*)>(*reinterpret_cast<void**>(static_cast<uint8_t*>(vt3) + 0xc));
m4(r4);
return 1u;
}
