// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void func_0x39fc44(void*, void*, uint32_t, uint32_t);
void* func_0x39fb24(int32_t);
extern "C" void* Auto_0039cbd8(void* arg0, int32_t arg1) __asm__("Auto_0039cbd8");
extern "C" void* Auto_0039cbd8(void* arg0, int32_t arg1) {
uint8_t* r4 = (uint8_t*)arg0;
int32_t r5 = arg1;
*(r4 + 0x2c) = (uint8_t)r5;
{
    uint32_t* src = (uint32_t*)(r4 + 0x1d8);
    func_0x39fc44(r4 + 0x164, r4, src[0], src[1]);
}
{
    void* obj = func_0x39fb24(r5);
    *(void**)(r4 + 0x160) = obj;
    {
        void** vt = *(void***)obj;
        return ((void* (*)(void*, void*))vt[2])(obj, r4 + 0x164);
    }
}
}
