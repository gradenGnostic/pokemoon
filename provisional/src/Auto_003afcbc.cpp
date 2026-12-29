// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern char vtable_0x3afcbc[];
void* sub_0x3b04c4(void*);
void sub_0x30181c(void*);
extern "C" void Auto_003afcbc(void* arg0) __asm__("Auto_003afcbc");
extern "C" void Auto_003afcbc(void* arg0) {
void* self = arg0;
uint8_t* selfb = (uint8_t*)self;
uint8_t flag = selfb[0x52];
*(void**)selfb = (void*)vtable_0x3afcbc;
void* r0val = self;
if (flag) {
    void* p = *(void**)(selfb + 0x54);
    if (p) {
        void* t = sub_0x3b04c4(p);
        void* obj = *(void**)t;
        void* fn = ((void**) *(void**)obj)[1];
        void* ret = ((void* (*)(void*, void*))fn)(obj, p);
        r0val = ret;
    } else {
        r0val = (void*)0;
    }
}
selfb[0x0C] = 0;
void* t2 = sub_0x3b04c4(r0val);
void* obj2 = *(void**)t2;
void* fn2 = ((void**) *(void**)obj2)[1];
void* argField = *(void**)(selfb + 0x18);
((void* (*)(void*, void*))fn2)(obj2, argField);
selfb[0x0C] = 0;
sub_0x30181c(self);
}
