// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* f_232050(void*);
void* f_1e12d4(void*, void*);
int32_t f_483fb0(void*);
void f_17c3a8(void*, void*);
void f_17c378(void*, void*);
void* f_2300ac(void*);
extern "C" void* Auto_001c3470(void* arg0, void* arg1) __asm__("Auto_001c3470");
extern "C" void* Auto_001c3470(void* arg0, void* arg1) {
uint8_t* self = (uint8_t*)arg0;
void* r = f_232050(arg0);
void* r6 = f_1e12d4(*(void**)((uint8_t*)r + 0x10), *(void**)(self + 0x68));
if (r6) {
    uint32_t tmp[3];
    if (f_483fb0(arg1) && f_483fb0((void*)(self + 0xC8))) {
        const uint32_t* src = (const uint32_t*)arg1;
        tmp[0] = src[0]; tmp[1] = src[1]; tmp[2] = src[2];
        f_17c3a8(r6, (void*)tmp);
    } else {
        const uint32_t* src;
        if (f_483fb0(arg1)) {
            src = (const uint32_t*)(self + 0xC8);
        } else {
            src = (const uint32_t*)arg1;
        }
        tmp[0] = src[0]; tmp[1] = src[1]; tmp[2] = src[2];
        f_17c378(r6, (void*)tmp);
    }
}
return f_2300ac(arg0);
}
