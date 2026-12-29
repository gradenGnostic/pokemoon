// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" uint32_t Auto_001fd138(void* arg0, void* arg1, int32_t arg2) __asm__("Auto_001fd138");
extern "C" uint32_t Auto_001fd138(void* arg0, void* arg1, int32_t arg2) {
uint8_t local[0x40];
void* r5 = arg0;
void* r8 = arg1;
int32_t r7 = arg2;
void* inited = ((void*(*)(uint8_t*))(uintptr_t)0x2389c4)(local);
void* t = ((void*(*)(void*))(uintptr_t)0x232050)(inited);
void* r4;
if (t) {
    r4 = (void*)((uintptr_t)*(void**)((uint8_t*)t + 0xc) + 0x50);
} else {
    r4 = (void*)(uintptr_t)0x50;
}
{
    void* vt = *(void**)r4;
    ((void(*)(void*))*(uintptr_t*)((uint8_t*)vt + 8))(r4);
}
{
    uint16_t v = *(uint16_t*)((uint8_t*)r5 + 0x20);
    ((void(*)(uint8_t*, uint32_t, uint32_t))(uintptr_t)0x242d9c)(local, v, 1);
}
if (!((int32_t(*)(uint8_t*, void*))(uintptr_t)0x24310c)(local, r8)) {
    void* vt = *(void**)r4;
    ((void(*)(void*))*(uintptr_t*)((uint8_t*)vt + 0xc))(r4);
    ((void(*)(uint8_t*))(uintptr_t)0x238b34)(local);
    return 0;
}
((void(*)(uint8_t*, uint32_t))(uintptr_t)0x242d80)(local, 0x26);
((void(*)(uint8_t*, int32_t))(uintptr_t)0x224d60)(local, r7);
*(uint32_t*)((uintptr_t)*(const uint32_t*)(uintptr_t)0x001FD278 + 0x94) = *(uint32_t*)(uintptr_t)0x001FD274;
if (*(uint8_t*)((uint8_t*)r5 + 0x34) && ((int32_t(*)(void*, uint32_t))(uintptr_t)0x4843bc)(r5, 0x10)) {
    void* vt = *(void**)r4;
    ((void(*)(void*))*(uintptr_t*)((uint8_t*)vt + 0xc))(r4);
    {
        uint32_t res = ((uint32_t(*)(void*, void*, uint8_t*))(uintptr_t)0x1a0ecc)(r5, r8, local);
        ((void(*)(uint8_t*))(uintptr_t)0x238b34)(local);
        return res;
    }
}
{
    uint32_t res = ((uint32_t(*)(void*, void*, uint8_t*))(uintptr_t)0x1a0ecc)(r5, r8, local);
    void* vt = *(void**)r4;
    ((void(*)(void*))*(uintptr_t*)((uint8_t*)vt + 0xc))(r4);
    ((void(*)(uint8_t*))(uintptr_t)0x238b34)(local);
    return res;
}
}
