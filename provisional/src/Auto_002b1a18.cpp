// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
float FUN_00589360(void*);
void FUN_002ab354(void*,void*);
extern "C" void Auto_002b1a18(void* arg0, int32_t arg1) __asm__("Auto_002b1a18");
extern "C" void Auto_002b1a18(void* arg0, int32_t arg1) {
uint8_t* self = (uint8_t*)arg0;
int32_t count = arg1;
if (count > 0 && self[0xA1] != 2 && (self[0x98] != 0 || self[0x99] != 0)) {
    float first = FUN_00589360(self + 0x68);
    int32_t frames = (int32_t)(first * (float)count);
    float second = FUN_00589360(self + 0x68);
    float* t = (float*)(self + 0x68);
    t[0] = second;
    t[1] = *(float*)(uintptr_t)0x002B1AE8;
    *(int32_t*)(self + 0x68 + 8) = frames;
    *(int32_t*)(self + 0x68 + 12) = 0;
    self[0x9D] = 0;
    void* p10 = *(void**)(self + 0x10);
    if (p10 != 0) FUN_002ab354(p10, self);
    void* vt = *(void**)self;
    void** vtbl = (void**)vt;
    ((void (*)(void*))vtbl[9])(self);
    self[0x9A] = 0;
    self[0xA1] = 0;
    self[0xA3] = 0;
    self[0x9B] = 1;
    self[0xA2] = 0;
} else {
    void* vt = *(void**)self;
    void** vtbl = (void**)vt;
    ((void (*)(void*))vtbl[4])(self);
}
}
