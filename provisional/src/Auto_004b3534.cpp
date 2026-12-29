// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint8_t vtable_004b3534_0[];
extern "C" void* sub_32c308(void*);
extern "C" void Auto_004b3534(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_004b3534");
extern "C" void Auto_004b3534(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) {
(void)arg1;
(void)arg2;
(void)arg3;
uint8_t* obj = (uint8_t*)arg0;
uint32_t field24 = *(uint32_t*)(obj + 0x24);
uint8_t* derived = obj - 8;
*(void**)derived = (void*)vtable_004b3534_0;
*(void**)(derived + 8) = (void*)(vtable_004b3534_0 + 0x20);
if (field24 != 0u) {
    void* member = *(void**)(derived + 4);
    void** vptr = *(void***)member;
    ((void(*)(void*, uint32_t))vptr[4])(member, field24);
}
*(uint32_t*)(derived + 0x2c) = 0u;
void* t = sub_32c308(derived);
void* o = *(void**)((uint8_t*)t + 4);
void** vptr2 = *(void***)o;
((void(*)(void*, void*))vptr2[4])(o, t);
}
