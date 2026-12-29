// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void f_003ded8c(void* arg0);
void f_003de460(void* arg0, uint32_t arg1);
void* f_00357688(void);
void f_003df468(void* arg0, void* arg1);
extern "C" void Auto_004b037c(uint8_t* arg0, uint32_t arg1, uint32_t arg2) __asm__("Auto_004b037c");
extern "C" void Auto_004b037c(uint8_t* arg0, uint32_t arg1, uint32_t arg2) {
uint8_t* base = (uint8_t*)((uintptr_t)arg0 - 0x18);
if (arg2 == 0x7D0u) {
    void* obj = *(void**)(base + 0x20);
    if (obj != 0) {
        void (*fn)(void*) = *(void (**)(void*))(*(void**)obj);
        fn(obj);
    }
    *(base + 0x10) = 1;
    return;
}
if (*(base + 0x3C) == 0) {
    uint8_t tmp[12];
    f_003ded8c(tmp);
    f_003de460(tmp, arg2);
    void* r = f_00357688();
    f_003df468(r, tmp);
}
return;
}
