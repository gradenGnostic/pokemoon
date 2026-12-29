// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
typedef void* (*vcall4_t)(void*, void*, void*, void*);
typedef void* (*vcall5_t)(void*, void*, void*, void*, void*);
extern void* sym_232050(void* arg0);
extern int32_t sym_1e12d4(void* arg0, void* arg1);
extern void sym_17c760(void* arg0);
extern void sym_1e1964(void* arg0, void* arg1, void* arg2);
extern void sym_2300b8(void* arg0);
extern void* sym_17a570(uint32_t arg0);
extern void* sym_240c90(void* arg0, void* arg1);
extern void sym_54b7c4(void* arg0, void* arg1);
extern void sym_1b9c80(void* arg0, void* arg1, void* arg2);
extern uint32_t lit_54c2c8;
extern uint32_t lit_54c2cc;
extern uint32_t* lit_54c2d0;
extern uint32_t lit_54c2d4;
extern uint32_t lit_54c2d8;
extern "C" void Auto_0054c17c(void* arg0) __asm__("Auto_0054c17c");
extern "C" void Auto_0054c17c(void* arg0) {
uint8_t* l_self = (uint8_t*)arg0;
void* l_tmp = sym_232050((void*)l_self);
void* l_v = *(void**)((uint8_t*)l_tmp + 0x10);
int32_t l_ok = sym_1e12d4(l_v, *(void**)(l_self + 0x6c));
if (l_ok == 0) {
    uint8_t l_frame[0x14];
    *(uint32_t*)(l_frame + 0xc) = lit_54c2cc;
    void* l_r = sym_240c90((void*)l_frame, (void*)(l_frame + 0xc));
    sym_54b7c4((void*)l_self, l_r);
    return;
}
sym_17c760((void*)(l_self + 0x98));
void* l_call_ok;
if (*(l_self + 0x184) != 0) {
    void* l_a4 = (void*)(l_self + 0x14c);
    void* l_obj = *(void**)(l_self + 0x70);
    void** l_vt = *(void***)l_obj;
    vcall5_t l_fn = (vcall5_t)l_vt[5];
    l_call_ok = l_fn(l_obj, (void*)(l_self + 0x98), (void*)(l_self + 0x110), (void*)(l_self + 0x120), l_a4);
} else {
    void* l_obj = *(void**)(l_self + 0x70);
    void** l_vt = *(void***)l_obj;
    vcall4_t l_fn = (vcall4_t)l_vt[3];
    l_call_ok = l_fn(l_obj, (void*)(l_self + 0x98), (void*)(l_self + 0x110), (void*)(l_self + 0x120));
}
if (l_call_ok == 0) {
    uint8_t l_frame[0x14];
    *(uint32_t*)(l_frame + 0xc) = lit_54c2c8;
    void* l_r = sym_240c90((void*)l_frame, (void*)(l_frame + 0xc));
    sym_54b7c4((void*)l_self, l_r);
    return;
}
{
    void* l_tmp2 = sym_232050(l_call_ok);
    void* l_v2 = *(void**)((uint8_t*)l_tmp2 + 0x10);
    sym_1e1964(l_v2, *(void**)(l_self + 0x6c), *(void**)(l_self + 0xdc));
}
sym_2300b8((void*)l_self);
void* l_alloc = sym_17a570(0x10u);
if (l_alloc != 0) {
    uint8_t* l_a = (uint8_t*)l_alloc;
    uint32_t* l_src = lit_54c2d0;
    *(uint32_t*)(l_a + 0) = lit_54c2d4;
    *(uint32_t*)(l_a + 4) = l_src[0];
    *(uint32_t*)(l_a + 8) = l_src[1];
    *(uint32_t*)(l_a + 12) = (uint32_t)(uintptr_t)&lit_54c2d8;
}
sym_1b9c80((void*)l_self, (void*)(l_self + 0x98), l_alloc);
return;
}
