// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_0017c870(void* arg0);
void FUN_003d484c(void* arg0);
void FUN_00407a74(void* arg0);
extern "C" uint32_t Auto_003d65a4(void* arg0) __asm__("Auto_003d65a4");
extern "C" uint32_t Auto_003d65a4(void* arg0) {
uint8_t* self = (uint8_t*)arg0;
uint8_t v = *(uint8_t*)(self + 0x26);
if (v == 0x65 || v == 0x66 || v == 0x67 || v == 0x68 || v == 0x6f) {
    void* p = *(void**)(self + 0x28);
    if (p != 0) {
        uint32_t* s = *(uint32_t**)(self + 0x50);
        if (s[0] != s[1]) {
            s[1] = s[0];
        }
        FUN_0017c870(*(void**)(self + 0x28));
        if (*(int8_t*)((uint8_t*)(*(void**)(self + 0x28)) + 0x15) != 0) {
            return 0;
        }
        FUN_003d484c(*(void**)(self + 0x28));
    }
}
void* q = *(void**)(self + 0x20);
if (q != 0) {
    FUN_00407a74(q);
    q = *(void**)(self + 0x20);
    if (q != 0) {
        void** vt = *(void***)q;
        ((void (*)(void*))vt[1])(q);
        *(void**)(self + 0x20) = 0;
    }
}
void* r = *(void**)(self + 0x80);
if (r != 0) {
    void** vt = *(void***)r;
    ((void (*)(void*))vt[1])(r);
    *(void**)(self + 0x80) = 0;
}
return 1;
}
