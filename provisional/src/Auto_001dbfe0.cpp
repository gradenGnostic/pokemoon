// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_00232050(void*);
extern "C" uint32_t Auto_001dbfe0(void* arg0) __asm__("Auto_001dbfe0");
extern "C" uint32_t Auto_001dbfe0(void* arg0) {
uint8_t* self = (uint8_t*)arg0;
uint8_t* r0 = (uint8_t*)FUN_00232050(self);
uint8_t* obj;
if (r0 != 0) {
    obj = *(uint8_t**)(r0 + 0xc);
} else {
    obj = 0;
}
uint8_t* r5 = obj + 0x50;
void (*fn8)(void*) = *(void (**)(void*))((*(uint8_t**)r5) + 8);
fn8(r5);
if (*(uint32_t*)(self + 8) != 0) {
    uint8_t* p = *(uint8_t**)(self + 0x10);
    if (p != 0) {
        void (*fn4)(void*) = *(void (**)(void*))((*(uint8_t**)p) + 4);
        fn4(p);
    }
    *(uint32_t*)(self + 0x10) = 0;
    *(uint32_t*)(self + 8) = 0;
    void (*fnc)(void*) = *(void (**)(void*))((*(uint8_t**)r5) + 0xc);
    fnc(r5);
    return 1;
}
void (*fnc2)(void*) = *(void (**)(void*))((*(uint8_t**)r5) + 0xc);
fnc2(r5);
return 0;
}
