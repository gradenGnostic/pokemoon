// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void f_002e137c(void*);
void f_002df060(void*);
int32_t f_002e14b4(void*, int32_t);
void* f_002da614(void*);
void f_002d8c94(void*, void*);
void f_002d8a84(void*, int32_t);
void f_002e6b00(void*, int32_t);
extern "C" void Auto_002e4f50(void* arg0) __asm__("Auto_002e4f50");
extern "C" void Auto_002e4f50(void* arg0) {
uint8_t* s = (uint8_t*)arg0;
uint8_t st = s[0xA0];
if (st == 1) {
    int32_t (*vf)(void*) = *(int32_t (**)(void*))((uint8_t*)(*(void**)s) + 0x6C);
    if (vf(arg0)) {
        f_002e137c(arg0);
        f_002df060(*(void**)(s + 0xCC));
    }
} else if (st == 2) {
    if (f_002e14b4(arg0, 1)) {
        if (*(void**)(s + 0xC8)) {
            void* r = f_002da614(*(void**)(s + 0xA8));
            f_002d8c94(*(void**)(s + 0xC8), r);
            f_002d8a84(*(void**)(s + 0xC8), 1);
        }
        f_002e6b00(arg0, 1);
        s[0xA0] = 3;
    }
} else if (st == 4) {
    s[0xA0] = 5;
} else if (st == 5) {
    void* o = *(void**)(s + 0x88);
    if (o) {
        void (*vf0)(void*) = *(void (**)(void*))(*(void**)o);
        vf0(o);
    }
    s[0xA0] = 6;
}
}
