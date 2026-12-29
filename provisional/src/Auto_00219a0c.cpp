// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t sub_543010(void*);
void* sub_190a78(void*, uint32_t, uint32_t);
int32_t sub_1ac8e8(void*, void*);
void sub_1bcfac(void*, void*);
extern "C" void Auto_00219a0c(uint8_t* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_00219a0c");
extern "C" void Auto_00219a0c(uint8_t* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) {
uint8_t local[16];
void* child = *(void**)(arg0 + 0x3c);
void** vt = *(void***)child;
((void(*)(void*, void*))vt[6])(local, child);
uint32_t cond = 0;
if (*(uint8_t*)(*(void**)0x00219A9C)) {
    cond = sub_543010(*(void**)(*(void**)0x00219AA0));
}
void* x = sub_190a78(*(void**)0x00219AA4, 4, cond);
void* field = *(void**)((uint8_t*)x + 0x1c);
int32_t res = sub_1ac8e8(field, local);
if (res == 0) {
    void* c = *(void**)(arg0 + 0x3c);
    if (c) {
        void* f = *(void**)((uint8_t*)c + 0x14);
        sub_1bcfac(f, c);
    }
    c = *(void**)(arg0 + 0x3c);
    if (c) {
        void** v = *(void***)c;
        ((void(*)(void*))v[1])(c);
        *(void**)(arg0 + 0x3c) = 0;
    }
}
}
