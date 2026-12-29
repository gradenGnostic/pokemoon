// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void MotionBlur_sub_1074BC(int32_t arg0, int32_t arg1, int32_t arg2);
void MotionBlur_sub_3617BC(void* arg0);
void MotionBlur_sub_358090(void* arg0);
void MotionBlur_sub_33EFB0(void* arg0, void* arg1);
extern "C" void Auto_003e40d8(void* arg0) __asm__("_ZN6System10MotionBlur9TerminateEv");
extern "C" void Auto_003e40d8(void* arg0) {
uint8_t* self = reinterpret_cast<uint8_t*>(arg0);
if (self[0xC1] == 0) {
    return;
}
if (self[0xB4] == 0) {
    MotionBlur_sub_1074BC(0, 0, 0);
}
{
    void* obj = *reinterpret_cast<void**>(self + 0xE0);
    if (obj != 0) {
        typedef void (*VoidFn)(void*);
        VoidFn* vptr = *reinterpret_cast<VoidFn**>(obj);
        vptr[1](obj);
    }
}
*reinterpret_cast<void**>(self + 0xE0) = 0;
*reinterpret_cast<void**>(self + 0xE4) = 0;
*reinterpret_cast<void**>(self + 0xE8) = 0;
MotionBlur_sub_3617BC(self + 0x118);
{
    void* obj = *reinterpret_cast<void**>(self + 0xCC);
    if (obj != 0) {
        typedef void (*VoidFn)(void*);
        VoidFn* vptr = *reinterpret_cast<VoidFn**>(obj);
        vptr[1](obj);
    }
}
{
    void* obj = *reinterpret_cast<void**>(self + 0xD8);
    *reinterpret_cast<void**>(self + 0xCC) = 0;
    *reinterpret_cast<void**>(self + 0xC8) = 0;
    if (obj != 0) {
        typedef void (*VoidFn)(void*);
        VoidFn* vptr = *reinterpret_cast<VoidFn**>(obj);
        vptr[1](obj);
    }
}
{
    void* obj = *reinterpret_cast<void**>(self + 0xD0);
    *reinterpret_cast<void**>(self + 0xD8) = 0;
    if (obj != 0) {
        MotionBlur_sub_358090(obj);
    }
}
*reinterpret_cast<void**>(self + 0xD0) = 0;
*reinterpret_cast<uint32_t*>(self + 0xD4) = 0;
{
    void* obj = *reinterpret_cast<void**>(self + 0xDC);
    if (obj != 0) {
        typedef void (*VoidFn)(void*);
        VoidFn* vptr = *reinterpret_cast<VoidFn**>(obj);
        vptr[1](obj);
    }
}
*reinterpret_cast<void**>(self + 0xDC) = 0;
struct LocalParam {
    uint32_t f0;
    uint32_t f4;
    uint8_t f8;
    uint8_t pad9[3];
    uint32_t fC;
    uint8_t f10;
    uint8_t pad11[3];
    uint32_t f14;
    uint32_t f18;
};
LocalParam p = {};
p.f0 = 0;
p.f4 = 0xA3u;
p.f8 = 0x10;
p.fC = 0;
p.f10 = 1;
p.f14 = 0;
p.f18 = 0;
{
    void* obj = *reinterpret_cast<void**>(self + 0x3C);
    typedef uint32_t (*U32Fn)(void*);
    U32Fn* vptr = *reinterpret_cast<U32Fn**>(obj);
    p.fC = vptr[13](obj);
}
MotionBlur_sub_33EFB0(*reinterpret_cast<void**>(self + 0x40), &p);
*reinterpret_cast<void**>(self + 0x38) = 0;
*reinterpret_cast<uint32_t*>(self + 0xBC) = 0;
self[0xC0] = 0;
self[0xC1] = 0;
}
