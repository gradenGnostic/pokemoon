// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
int32_t FUN_0040b83c(void*);
int32_t FUN_0040b5e8(void*);
void FUN_001076a8(void*);
void FUN_00164b00(int32_t*);
void FUN_00107730(void*);
extern "C" void Auto_0040bcac(void* arg0) __asm__("Auto_0040bcac");
extern "C" void Auto_0040bcac(void* arg0) {
void* self = arg0;
uint8_t* s = (uint8_t*)self;
int32_t v = FUN_0040b83c(*(void**)(s + 0xc));
if (v < 0) {
    FUN_001076a8(s + 0x10);
    if (*(void**)(s + 8) != 0) {
        int32_t t = 0;
        FUN_00164b00(&t);
        void* o = *(void**)(s + 8);
        void** vt = *(void***)o;
        typedef void (*Fn)(void*, void*, int32_t);
        ((Fn)vt[3])(o, &v, t);
    }
} else {
    int32_t v2 = FUN_0040b5e8(*(void**)(s + 0xc));
    if (v2 < 0) {
        FUN_001076a8(s + 0x10);
        if (*(void**)(s + 8) != 0) {
            int32_t t = 0;
            FUN_00164b00(&t);
            void* o = *(void**)(s + 8);
            void** vt = *(void***)o;
            typedef void (*Fn)(void*, void*, int32_t);
            ((Fn)vt[3])(o, &v2, t);
        }
    } else {
        FUN_001076a8(s + 0x10);
        if (*(void**)(s + 8) != 0) {
            void* o = *(void**)(s + 8);
            void** vt = *(void***)o;
            typedef void (*Fn2)(void*);
            ((Fn2)vt[2])(o);
        }
    }
}
FUN_00107730(s + 0x10);
}
