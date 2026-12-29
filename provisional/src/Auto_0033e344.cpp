// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void f_0016b7c8(void);
void f_001690f0(void* arg0);
void* f_00168f10(void* arg0, void* arg1, int32_t arg2, int32_t arg3);
int32_t f_0033e190(const void* arg0);
extern "C" bool Auto_0033e344(void* arg0, void* arg1, int32_t arg2, uint32_t arg3) __asm__("Auto_0033e344");
extern "C" bool Auto_0033e344(void* arg0, void* arg1, int32_t arg2, uint32_t arg3) {
uint8_t* self = (uint8_t*)arg0;
uint8_t* vt = *(uint8_t**)self;
int32_t (*fn24)(void*) = *(int32_t (**)(void*))(vt + 0x24);
if (fn24(self) != 0) {
    uint8_t* vt2 = *(uint8_t**)self;
    void (*fnc)(void*) = *(void (**)(void*))(vt2 + 0x0C);
    fnc(self);
}
int32_t mode = 0;
if (arg2 == 2) {
    f_0016b7c8();
    f_001690f0(arg1);
    mode = 6;
} else if (arg2 == 0) {
    mode = 1;
} else if (arg2 == 1) {
    mode = 6;
}
*(int32_t*)(self + 0x18) = 0;
*(int32_t*)(self + 0x1C) = 0;
*(int32_t*)(self + 0x10) = 0;
*(int32_t*)(self + 0x14) = 0;
void* tmp = f_00168f10(self + 0x0C, arg1, mode, 0);
int32_t r = f_0033e190(&tmp);
*(uint8_t*)(self + 0x25) = (uint8_t)r;
if (r == 0) {
    *(uint8_t*)(self + 0x24) = (uint8_t)arg2;
    *(int32_t*)(self + 0x20) = 1;
    return true;
}
return false;
}
