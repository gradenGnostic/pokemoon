// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* sub_00105500(uint32_t size, void* arg);
void sub_0030F62C(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e);
float sub_0031071C(uint32_t a, uint32_t b, uint32_t c);
extern "C" void* Auto_002fb73c(void* arg0, const void* arg1, void* arg2) __asm__("_ZN3app4tool23AppToolGaugePartsLayoutC1ERKNS1_10INIT_PARAMEPN4gfl24heap11CtrHeapBaseE");
extern "C" void* Auto_002fb73c(void* arg0, const void* arg1, void* arg2) {
uint8_t* self = (uint8_t*)arg0;
const uint8_t* src = (const uint8_t*)arg1;
*(uint32_t*)(self + 0x00) = *(const uint32_t*)(uintptr_t)0x002FB864u;
if (*(const uint32_t*)(src + 0x00) == 0u) {
}
if (arg2 == 0) {
}
if (*(const uint32_t*)(src + 0x08) == 0u) {
}
uint8_t* obj = (uint8_t*)sub_00105500(0x28u, arg2);
if (obj != 0) {
    uint32_t fv = *(const uint32_t*)(uintptr_t)0x002FB868u;
    *(uint32_t*)(obj + 0x00) = fv;
    *(uint32_t*)(obj + 0x08) = 0u;
    *(uint32_t*)(obj + 0x04) = 0u;
    *(uint32_t*)(obj + 0x10) = 0u;
    *(uint32_t*)(obj + 0x18) = fv;
    *(uint32_t*)(obj + 0x24) = fv;
    *(uint32_t*)(obj + 0x20) = fv;
    *(uint32_t*)(obj + 0x1C) = fv;
    *(uint32_t*)(obj + 0x14) = fv;
    obj[0x0C] = 0u;
    obj[0x0D] = 0u;
}
*(void**)(self + 0x18) = (void*)obj;
{
    uint32_t v0 = *(const uint32_t*)(src + 0x00);
    uint32_t v4 = *(const uint32_t*)(src + 0x04);
    uint32_t v8 = *(const uint32_t*)(src + 0x08);
    uint32_t vc = *(const uint32_t*)(src + 0x0C);
    *(uint32_t*)(self + 0x10) = vc;
    *(uint32_t*)(self + 0x04) = v0;
    *(uint32_t*)(self + 0x08) = v4;
    *(uint32_t*)(self + 0x0C) = v8;
    sub_0030F62C(v0, v4, vc, 0u, 0u);
}
{
    float sv = sub_0031071C(*(const uint32_t*)(self + 0x04), *(const uint32_t*)(self + 0x08), *(const uint32_t*)(self + 0x10));
    *(int32_t*)(self + 0x14) = (int32_t)sv;
}
{
    uint8_t* obj2 = *(uint8_t**)(self + 0x18);
    obj2[0x0C] = 0u;
    obj2[0x0D] = 2u;
}
return arg0;
}
