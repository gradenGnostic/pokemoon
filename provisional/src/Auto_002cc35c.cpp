// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_002d1a24(void* arg0, void* arg1, uint32_t arg2);
void FUN_002d19d0(void* arg0, int32_t arg1, void* arg2, uint32_t arg3);
void FUN_003ae7a8(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3);
extern "C" void Auto_002cc35c(void* arg0) __asm__("Auto_002cc35c");
extern "C" void Auto_002cc35c(void* arg0) {
uint8_t* self = (uint8_t*)arg0;
float s0 = *(float*)(self + 0xA0);
uint8_t* obj = *(uint8_t**)(self + 0xE4);
uint32_t old = (uint32_t)s0;
float (*v_c)(void*, uint32_t) = *(float (**)(void*, uint32_t))((*(uint8_t**)obj) + 0xC);
s0 = v_c(obj, 0);
*(float*)(self + 0xA0) = s0;
void (*v_1c)(void*) = *(void (**)(void*))((*(uint8_t**)obj) + 0x1C);
v_1c(obj);
int32_t s1i = (int32_t)(*(float*)(self + 0x114));
int32_t s0i = (int32_t)(*(float*)(self + 0xA0));
int32_t base = *(int32_t*)(self + 0x9C);
int32_t calc = (base + s1i) - s0i;
if ((calc >= 0) && ((int32_t)(uint32_t)*(uint16_t*)(self + 0x9A) >= calc)) {
    *(int32_t*)(self + 0x9C) = calc;
}
int32_t r9c = *(int32_t*)(self + 0x9C);
obj = *(uint8_t**)(self + 0xE4);
void* (*v_14)(void*) = *(void* (**)(void*))((*(uint8_t**)obj) + 0x14);
if ((s0i + r9c) == (base + s1i)) {
    void* r = v_14(obj);
    FUN_002d1a24(obj, r, 1);
} else {
    void* r = v_14(obj);
    FUN_002d19d0(self, *(int32_t*)(self + 0x9C), r, 1);
}
uint32_t now = (uint32_t)(*(float*)(self + 0xA0));
if (now != old) {
    FUN_003ae7a8(*(void**)(self + 0xD4), 0, (uint32_t)0xFFFFFFFFu, 0);
}
uint8_t* p10 = *(uint8_t**)(self + 0x10);
p10[0x25] = 1;
*(uint16_t*)(self + 0x13A) = 0;
*(uint16_t*)(self + 0x138) = 0;
}
