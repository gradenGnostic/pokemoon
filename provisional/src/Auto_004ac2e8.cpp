// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_002d0fac(void* arg0, int32_t arg1);
extern "C" int32_t Auto_004ac2e8(void* arg0, void* arg1) __asm__("Auto_004ac2e8");
extern "C" int32_t Auto_004ac2e8(void* arg0, void* arg1) {
uint8_t* base = (uint8_t*)arg0 - 0x80;
FUN_002d0fac(*(void**)((uint8_t*)arg0 + 0x64), 1);
uint8_t flag = *(base + 0xDB);
*(base + 0x12F) = 0;
if (flag != 0) {
    uint8_t* obj = *(uint8_t**)(base + 0xE4);
    uint8_t* tgt = *(uint8_t**)(base + 0xB8);
    int32_t (*m1)(void*, void*) = *(int32_t (**)(void*, void*))((*(uint8_t**)obj) + 0x18);
    int32_t r = m1(obj, arg1);
    int32_t v = (int32_t)(*(float*)(base + 0xA0)) + r;
    void (*m2)(void*, int32_t) = *(void (**)(void*, int32_t))((*(uint8_t**)tgt) + 8);
    m2(tgt, v);
}
return 0;
}
