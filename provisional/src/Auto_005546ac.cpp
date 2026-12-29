// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void helper_0x17c8a0(void*, uint32_t);
extern "C" void Auto_005546ac(void* arg0, void* arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5, float arg6) __asm__("Auto_005546ac");
extern "C" void Auto_005546ac(void* arg0, void* arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5, float arg6) {
uint32_t r5 = *(uint32_t*)((uint8_t*)arg0 + 0x1c);
bool eq = (r5 == arg2);
if (eq) {
    r5 = *(uint16_t*)((uint8_t*)arg0 + 0x20);
    eq = (r5 == arg4);
}
if (eq) {
    r5 = *(uint16_t*)((uint8_t*)arg0 + 0x22);
    eq = (r5 == arg5);
}
if (eq) {
    void* o = *(void**)((uint8_t*)arg0 + 4);
    void* vtable = *(void**)((uint8_t*)o);
    void* method = *(void**)((uint8_t*)vtable + 8);
    ((void (*)(void*, void*, uint32_t, uint32_t, uint32_t, uint32_t, float))method)(o, arg1, arg2, arg3, arg4, arg5, arg6);
} else {
    helper_0x17c8a0(*(void**)((uint8_t*)arg0 + 8), 4);
}
}
