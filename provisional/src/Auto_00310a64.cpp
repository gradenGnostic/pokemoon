// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* sub_0x00105500(uint32_t, void*);
void* sub_0x003bf1e8(void*, void*, void*, uint32_t, float, float);
extern "C" void Auto_00310a64(int32_t arg0, uint32_t arg1, int32_t arg2, uint32_t* arg3, int32_t arg4, float arg5) __asm__("Auto_00310a64");
extern "C" void Auto_00310a64(int32_t arg0, uint32_t arg1, int32_t arg2, uint32_t* arg3, int32_t arg4, float arg5) {
void* allocated = sub_0x00105500(0xF4, (void*)(uintptr_t)*(uint32_t*)((uint8_t*)(uintptr_t)arg4 + 8));
if (allocated != 0) {
    float s0 = *(float*)((uint8_t*)(uintptr_t)arg4 + 4);
    uint32_t r2 = *(uint32_t*)((uint8_t*)arg0 + 0x14);
    r2 = *(uint32_t*)((uint8_t*)(uintptr_t)r2 + (uint32_t)arg2 * 8);
    allocated = sub_0x003bf1e8(allocated, (void*)arg1, (void*)(uintptr_t)r2, 2, s0, arg5);
}
*(uint32_t*)((uint8_t*)arg0 + 0x34) = (uint32_t)(uintptr_t)allocated;
{
    uintptr_t vt = *(uintptr_t*)allocated;
    void (*fn)(void*, uint32_t) = (void(*)(void*, uint32_t))(((uintptr_t*)vt)[2]);
    fn(allocated, *(uint32_t*)arg3);
}
{
    uintptr_t vt = *(uintptr_t*)allocated;
    void (*fn)(void*, uint32_t) = (void(*)(void*, uint32_t))(((uintptr_t*)vt)[2]);
    fn(allocated, ((uint32_t*)arg3)[1]);
}
}
