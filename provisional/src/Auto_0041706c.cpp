// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
int32_t FUN_004170e4(void* arg0, void* arg1);
extern "C" int32_t Auto_0041706c(void* arg0, void* arg1) __asm__("Auto_0041706c");
extern "C" int32_t Auto_0041706c(void* arg0, void* arg1) {
uint8_t* self = (uint8_t*)arg0;
void* obj = *(void**)(uintptr_t)(*(uint32_t*)(self + 0x18));
if (*(self + 0x11) == 0) {
    return FUN_004170e4(obj, arg1);
}
{
    void (*fn44)(void*, int32_t, int32_t, float) = *(void (**)(void*, int32_t, int32_t, float))(uintptr_t)(*(uint32_t*)obj + 0x44);
    fn44(obj, 0, 2, *(float*)(self + 0x14));
}
{
    void* obj2 = *(void**)(uintptr_t)(*(uint32_t*)(self + 0x18));
    FUN_004170e4(obj2, arg1);
}
{
    void* obj3 = *(void**)(uintptr_t)(*(uint32_t*)(self + 0x18));
    void (*fn1c)(void*, int32_t) = *(void (**)(void*, int32_t))(uintptr_t)(*(uint32_t*)obj3 + 0x1c);
    fn1c(obj3, 2);
}
*(self + 0x11) = 0;
return 0;
}
