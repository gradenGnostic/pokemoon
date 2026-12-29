// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* f_0x0010f2ac(void*);
void f_0x0010f2bc(void*, void*);
extern "C" uint32_t Auto_0037d3b0(void* arg0, void* arg1) __asm__("Auto_0037d3b0");
extern "C" uint32_t Auto_0037d3b0(void* arg0, void* arg1) {
uint8_t tmp[12];
void* r5 = *(void**)((uint8_t*)arg1 + 8);
void* o = *(void**)((uint8_t*)arg0 + 0x44);
o = *(void**)((uint8_t*)o + 0x94);
o = *(void**)((uint8_t*)o + 0x2c);
o = *(void**)((uint8_t*)o + 0xe8);
void* r4 = f_0x0010f2ac(o);
if (r4 != 0) {
    f_0x0010f2bc(tmp, r5);
    void** vt = *(void***)tmp;
    void* fn = *(void**)((uint8_t*)vt + 8);
    int32_t res = ((int32_t (*)(void*, void*))fn)(tmp, r4);
    if (res != 0) {
        void** vt2 = *(void***)tmp;
        void* fn2 = *(void**)((uint8_t*)vt2 + 0x10);
        ((void (*)(void*, void*))fn2)(tmp, r4);
    }
} else {
    f_0x0010f2bc(tmp, r5);
}
return 0;
}
