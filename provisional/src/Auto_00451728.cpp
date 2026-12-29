// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void sub_311020(void* arg0, uint32_t arg1);
void sub_30F62C(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4);
void sub_31179C(void* arg0);
void* sub_48EE3C(void* arg0, uint32_t arg1);
void sub_1048B4(uint32_t arg0, uint32_t arg1, void* arg2, uint32_t arg3, uintptr_t arg4, uintptr_t arg5, uintptr_t arg6, uint32_t arg7, uint32_t arg8, uint32_t arg9, uint32_t arg10, float arg11, float arg12, float arg13, float arg14, uint32_t arg15, uint32_t arg16, uintptr_t arg17, uint32_t arg18);
extern float g_f_00451850;
extern float g_f_00451854;
extern float g_f_00451858;
extern float g_f_0045185C;
extern "C" void Auto_00451728(void* arg0, uint32_t arg1, uint32_t arg2) __asm__("_ZN9NetAppLib11JoinFestaUI30JoinFestaRecordSelectLowerView7SetListEPN4gfl24util4ListINS0_19JoinFestaRecordDataEEEb");
extern "C" void Auto_00451728(void* arg0, uint32_t arg1, uint32_t arg2) {
uint8_t* self = (uint8_t*)arg0;
sub_311020(self, (arg2 != 0) ? 0x37u : 0x38u);
*(uint32_t*)(self + 0xE0) = arg1;
{
    uint32_t sel;
    void* obj;
    sel = (arg2 != 0) ? 6u : 5u;
    obj = *(void**)(self + 0x60);
    sub_30F62C(obj, 0u, sel, 1u, 1u);
    sub_31179C(obj);
}
{
    uint8_t* a;
    uint8_t* b;
    void* r;
    uint32_t v4;
    uint8_t* p;
    a = (uint8_t*)*(void**)(self + 0xA0);
    b = (uint8_t*)*(void**)(a + 8);
    r = sub_48EE3C(*(void**)(self + 0x60), 0u);
    p = (uint8_t*)*(void**)(self + 0xE0);
    v4 = (p != 0) ? *(uint32_t*)(p + 0x10) : 1u;
    sub_1048B4(
        v4,
        0u,
        (void*)(self + 0xC8),
        0xFFFFFFFFu,
        (uintptr_t)*(void**)(b + 8),
        (uintptr_t)r,
        (uintptr_t)*(void**)(self + 0xD8),
        8u,
        v4,
        6u,
        0u,
        g_f_00451850,
        g_f_00451854,
        g_f_00451858,
        g_f_0045185C,
        0xFFFFFFFFu,
        0u,
        (uintptr_t)(self + 0xC8),
        0u);
}
return;
}
