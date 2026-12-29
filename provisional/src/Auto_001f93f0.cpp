// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void* fn_0x232050(void*);
extern "C" void* fn_0x1e12d4(void*, void*);
extern "C" void fn_0x17c1c0(void*, int32_t, void*);
extern "C" void fn_0x17c8a0(void*, int32_t);
extern "C" void fn_0x230218(void*, int32_t);
extern "C" void Auto_001f93f0(void* arg0, int32_t* arg1) __asm__("Auto_001f93f0");
extern "C" void Auto_001f93f0(void* arg0, int32_t* arg1) {
void* self = arg0;
void* x = fn_0x232050(self);
void* field68 = *(void**)((uint8_t*)self + 0x68);
void* y = *(void**)((uint8_t*)x + 0x10);
void* r6 = fn_0x1e12d4(y, field68);
if (r6 != 0) {
    int32_t* pp = arg1;
    int32_t a = *pp++;
    int32_t b = pp[0];
    int32_t c = pp[1];
    int32_t tmp[3] = {a, b, c};
    if (a >= 0) {
        fn_0x17c1c0(r6, 2, tmp);
        void** vt = *(void***)self;
        ((void(*)(void*, void*))vt[15])(self, r6);
    } else {
        fn_0x17c1c0(r6, 3, tmp);
        void** vt = *(void***)self;
        ((void(*)(void*, void*))vt[16])(self, r6);
    }
} else {
    void* f70 = *(void**)((uint8_t*)self + 0x70);
    fn_0x17c8a0(f70, 4);
    void** vt = *(void***)self;
    ((void(*)(void*))vt[17])(self);
}
fn_0x230218(self, 5);
}
