// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* sub_00232050(void);
extern uint32_t sub_001E12D4(void*, void*);
extern void* sub_00240C90(void*, void*);
extern void sub_001F9944(void*, void*);
extern void sub_0017C8A0(void*, uint32_t);
extern void sub_00591CBC(void*, void*, void*, void*);
extern uint32_t g_lit_004ABE74;
extern uint32_t g_lit_004ABE78;
extern "C" uint32_t Auto_004abd8c(void* arg0, void* arg1, uint32_t arg2) __asm__("Auto_004abd8c");
extern "C" uint32_t Auto_004abd8c(void* arg0, void* arg1, uint32_t arg2) {
uint8_t* l_base = (uint8_t*)arg0 - 0x68;
void* l_ctx = sub_00232050();
if (sub_001E12D4(*(void**)((uint8_t*)l_ctx + 0x10), *(void**)(l_base + 0x6C)) == 0) {
    uint32_t l_tmp = g_lit_004ABE78;
    uint8_t l_buf[4];
    void* l_res = sub_00240C90((void*)l_buf, (void*)&l_tmp);
    sub_001F9944((void*)l_base, l_res);
    return 0;
}
uint32_t l_v = *(uint32_t*)(l_base + 0xE8);
uint32_t l_ret = 1;
if (g_lit_004ABE74 <= (uint32_t)(l_v - 1)) {
    uint32_t l_start = *(uint32_t*)(l_base + 0xEC);
    uint32_t l_end = *(uint32_t*)(l_base + 0xF0);
    if (((uint32_t)(l_end - l_start) + arg2) > 0x2800) {
        *(uint8_t*)(l_base + 0xF8) = 1;
        sub_0017C8A0((void*)(l_base + 0x80), 4);
    } else {
        sub_00591CBC((void*)(l_base + 0xEC), (void*)(uintptr_t)l_end, arg1, (void*)((uint8_t*)arg1 + arg2));
    }
    return l_ret;
}
if (*(uint8_t*)(l_base + 0x78) == 2) return l_ret;
{
    void* l_obj = *(void**)(l_base + 0x7C);
    uint32_t (*l_fn)(void*, void*, uint32_t) = *(uint32_t (**)(void*, void*, uint32_t))((uint8_t*)(*(void**)l_obj) + 0x14);
    return l_fn(l_obj, arg1, arg2);
}
}
