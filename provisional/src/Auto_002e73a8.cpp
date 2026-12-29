// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void *sub_00105500(uint32_t size);
void *sub_00311954(void *obj, void *ctx);
void sub_00310E08(void *obj, void *ctx);
void sub_003109AC(void *obj, void *ctx, uint32_t a, uint32_t b);
void sub_0030FDC4(void *obj, void *ctx, uint32_t a, uint32_t b, uint32_t c);
void sub_003102DC(void *obj, uint32_t a, uint32_t b, uint32_t c, void *ctx, float d);
void sub_0031148C(void *obj, uint32_t a, uint32_t b);
void sub_0030FA18(void *obj, uint32_t a, uint32_t b, uint32_t c, float f0, float f1, float f2, float f3);
extern "C" void Auto_002e73a8(void* arg0, void* arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg7, float arg8, float arg9) __asm__("_ZN3app2ui6UIView11Initalize2DEPNS_4util4HeapEPN4gfl23lyt6LytSysEjPKNS2_7G2DUtil10LytResDataEjPKNS9_9LytwkDataEjii");
extern "C" void Auto_002e73a8(void* arg0, void* arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg7, float arg8, float arg9) {
uint8_t *self = reinterpret_cast<uint8_t *>(arg0);
(void)*reinterpret_cast<const volatile uint32_t *>(reinterpret_cast<const uint8_t *>(arg1) + 4);
void *obj = sub_00105500(0x44u);
if (obj != 0) {
    obj = sub_00311954(obj, arg1);
}
*reinterpret_cast<void **>(self + 0x60) = obj;
sub_00310E08(*reinterpret_cast<void **>(self + 0x60), arg1);
void *obj2 = *reinterpret_cast<void **>(self + 0x60);
if (arg2 != 0u) {
    *reinterpret_cast<uint32_t *>(reinterpret_cast<uint8_t *>(obj2) + 4) = arg2;
    *(self + 0x69) = 0;
    *(self + 0x6a) = 1;
} else {
    sub_003109AC(obj2, arg1, 0x80u, 0x0au);
    *(self + 0x69) = 1;
}
{
    uintptr_t vptr = *reinterpret_cast<uintptr_t *>(self);
    void (*fn)(void *) = *reinterpret_cast<void (**)(void *)>(vptr + 0x48);
    fn(arg0);
}
sub_0030FDC4(*reinterpret_cast<void **>(self + 0x60), arg1, 0u, 0u, 0u);
{
    float f = *reinterpret_cast<float *>(self + 0x74);
    sub_003102DC(*reinterpret_cast<void **>(self + 0x60), arg4, arg5, arg3, arg1, f);
}
sub_0031148C(*reinterpret_cast<void **>(self + 0x60), arg4, arg5);
{
    float f0 = *reinterpret_cast<float *>(self + 0x50);
    float f1 = *reinterpret_cast<float *>(self + 0x54);
    sub_0030FA18(*reinterpret_cast<void **>(self + 0x60), 0u, arg6, arg7, f0, f1, arg8, arg9);
}
}
