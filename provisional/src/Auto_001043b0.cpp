// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void sub_003019E4(void* dst, void* src);
void sub_00301904(void* obj);
extern "C" void Auto_001043b0(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) __asm__("_ZNSt8numpunctIcE12_C_initfacetERKSt6locale");
extern "C" void Auto_001043b0(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) {
uint8_t* self = (uint8_t*)arg0;
void** vtbl = *(void***)self;
typedef uint32_t (*fn_u32_self_t)(void*);
typedef void (*fn_str_self_t)(void*, void*);
*(uint8_t*)(self + 0x10) = (uint8_t)((fn_u32_self_t)vtbl[3])(arg0);
*(uint8_t*)(self + 0x11) = (uint8_t)((fn_u32_self_t)vtbl[4])(arg0);
void* tmp = 0;
((fn_str_self_t)vtbl[5])(&tmp, arg0);
sub_003019E4((void*)(self + 0x14), &tmp);
sub_00301904(&tmp);
tmp = 0;
((fn_str_self_t)vtbl[7])(&tmp, arg0);
sub_003019E4((void*)(self + 0x1C), &tmp);
sub_00301904(&tmp);
tmp = 0;
((fn_str_self_t)vtbl[6])(&tmp, arg0);
sub_003019E4((void*)(self + 0x18), &tmp);
sub_00301904(&tmp);
*(uint32_t*)(self + 0x20) = *(uint32_t*)(self + 0x18);
*(uint32_t*)(self + 0x24) = 1;
{
    uint32_t v = *(uint32_t*)(self + 0x1C);
    *(uint32_t*)(self + 0x2C) = 0;
    *(uint32_t*)(self + 0x28) = v;
}
*(uint32_t*)(self + 0x30) = 2;
*(void**)(self + 0x34) = (void*)(self + 0x20);
}
