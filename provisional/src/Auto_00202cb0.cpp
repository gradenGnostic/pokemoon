// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" uint32_t Auto_00202cb0(void* arg0, void* arg1, int32_t arg2, uint32_t arg3) __asm__("Auto_00202cb0");
extern "C" uint32_t Auto_00202cb0(void* arg0, void* arg1, int32_t arg2, uint32_t arg3) {
uint8_t stack[0x44];
void* r5 = arg0;
void* r8 = arg1;
int32_t r7 = arg2;
uint32_t sb = arg3;
void* sp = stack;
reinterpret_cast<void(*)(void*)>(0x002389c4)(sp);
void* t = reinterpret_cast<void*(*)()>(0x00232050)();
void* r4;
if (t != 0) {
    t = *reinterpret_cast<void**>((uint8_t*)t + 0x0c);
}
r4 = (uint8_t*)t + 0x50;
void* vt = *reinterpret_cast<void**>(r4);
reinterpret_cast<void(*)(void*)>(*reinterpret_cast<void**>((uint8_t*)vt + 0x08))(r4);
uint16_t f20 = *reinterpret_cast<uint16_t*>((uint8_t*)r5 + 0x20);
reinterpret_cast<void(*)(void*, uint32_t, uint32_t)>(0x00242d9c)(sp, f20, 1);
void* c = reinterpret_cast<void*(*)(void*, void*)>(0x0024310c)(sp, r8);
if (c == 0) {
    void* vt2 = *reinterpret_cast<void**>(r4);
    reinterpret_cast<void(*)(void*)>(*reinterpret_cast<void**>((uint8_t*)vt2 + 0x0c))(r4);
    reinterpret_cast<void(*)(void*)>(0x00238b34)(sp);
    return 0;
}
reinterpret_cast<void(*)(void*, uint32_t)>(0x00242d80)(sp, 0x32);
reinterpret_cast<void(*)(void*, int32_t)>(0x00231cd8)(sp, r7);
if (r8 != 0) {
    reinterpret_cast<void(*)(void*, uint32_t)>(0x001e8150)(r8, sb);
}
void* g1 = *reinterpret_cast<void**>(0x00202e0c);
void* g0 = *reinterpret_cast<void**>(0x00202e08);
*reinterpret_cast<void**>((uint8_t*)g1 + 0xc4) = g0;
uint8_t flag = *reinterpret_cast<uint8_t*>((uint8_t*)r5 + 0x34);
if (flag != 0) {
    void* x = reinterpret_cast<void*(*)(void*, uint32_t)>(0x004843bc)(r5, 0x10);
    if (x != 0) {
        void* vt3 = *reinterpret_cast<void**>(r4);
        reinterpret_cast<void(*)(void*)>(*reinterpret_cast<void**>((uint8_t*)vt3 + 0x0c))(r4);
        void* res = reinterpret_cast<void*(*)(void*, void*, void*)>(0x001a0ecc)(r5, r8, sp);
        reinterpret_cast<void(*)(void*)>(0x00238b34)(sp);
        return (uint32_t)(uintptr_t)res;
    }
}
void* res2 = reinterpret_cast<void*(*)(void*, void*, void*)>(0x001a0ecc)(r5, r8, sp);
void* vt4 = *reinterpret_cast<void**>(r4);
reinterpret_cast<void(*)(void*)>(*reinterpret_cast<void**>((uint8_t*)vt4 + 0x0c))(r4);
reinterpret_cast<void(*)(void*)>(0x00238b34)(sp);
return (uint32_t)(uintptr_t)res2;
}
