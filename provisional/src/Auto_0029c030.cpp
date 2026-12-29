// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint8_t DAT_0029c098[];
void FUN_0029a084(void* arg0, void* arg1, void* arg2);
extern "C" void* Auto_0029c030(void* arg0, void* arg1) __asm__("Auto_0029c030");
extern "C" void* Auto_0029c030(void* arg0, void* arg1) {
*(void**)arg0 = (void*)DAT_0029c098;
*((uint8_t*)arg0 + 4) = 0;
{
    void* vptr = *(void**)arg1;
    uint32_t (*fn)(void*) = *(uint32_t (**)(void*))((uint8_t*)vptr + 12);
    if (fn(arg1) != 0) {
        uint32_t v = fn(arg1);
        FUN_0029a084(arg0, (void*)(uintptr_t)v, arg1);
    }
}
return arg0;
}
