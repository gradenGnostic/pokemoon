// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void* fn_0x23345c(void*, void*);
extern "C" void* fn_0x588d30(void*);
extern "C" void fn_0x240c90(void*, void*);
extern "C" void fn_0x233580(void*);
extern "C" void fn_0x23fc20(void*, void*, void*, uint32_t);
extern "C" void Auto_001e04c8(void* arg0, uint32_t arg1, void* arg2, uint32_t* arg3, uint32_t arg4) __asm__("Auto_001e04c8");
extern "C" void Auto_001e04c8(void* arg0, uint32_t arg1, void* arg2, uint32_t* arg3, uint32_t arg4) {
uint8_t tmp[64];
uint32_t v = 0;
if (arg3 != 0) v = *arg3;
void* constructed = fn_0x23345c(tmp, &v);
*(void**)constructed = (void*)0;
void* c0 = fn_0x588d30(tmp);
int takeB = 0;
if (c0 != 0) {
    void* c1 = fn_0x588d30(tmp);
    if (c1 != 0) {
        void* p = *(void**)(tmp + 4);
        if (p != 0 && (*(uint16_t*)((uint8_t*)p + 0x30) & 1)) takeB = 1;
    }
}
if (takeB) {
    void* c2 = fn_0x588d30(tmp);
    void* ptr = (c2 != 0) ? *(void**)(tmp + 4) : (void*)0;
    fn_0x23fc20(arg0, ptr, arg2, arg4);
} else {
    *(uint32_t*)(tmp + 0x10) = 0;
    fn_0x240c90(arg0, tmp + 0x10);
}
fn_0x233580(tmp);
}
