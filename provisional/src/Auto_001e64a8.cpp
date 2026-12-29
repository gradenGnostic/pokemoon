// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t g_literal_001E6548;
void sub_001E564C(void* arg0);
void sub_00238DA0(void);
void sub_00190D74(void* arg0);
void sub_0017A54C(void* arg0);
extern "C" void Auto_001e64a8(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_001e64a8");
extern "C" void Auto_001e64a8(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) {
uint8_t* self = (uint8_t*)arg0;
*(uint32_t*)(self + 0x00) = g_literal_001E6548;
uint32_t p = *(uint32_t*)(self + 0x0C);
if (p != 0) {
    uint32_t vtbl = *(uint32_t*)(uintptr_t)p;
    ((void (*)(void*))(uintptr_t)*(uint32_t*)(uintptr_t)(vtbl + 4))((void*)(uintptr_t)p);
}
p = *(uint32_t*)(self + 0x10);
if (p != 0) {
    uint32_t vtbl = *(uint32_t*)(uintptr_t)p;
    ((void (*)(void*))(uintptr_t)*(uint32_t*)(uintptr_t)(vtbl + 4))((void*)(uintptr_t)p);
}
p = *(uint32_t*)(self + 0x14);
if (p != 0) {
    sub_001E564C(self);
}
sub_00238DA0();
uint8_t* arr = self + 0x20;
uint32_t it = *(uint32_t*)(arr + 0x00);
uint32_t end = *(uint32_t*)(arr + 0x04);
while (it != end) {
    uint32_t vtbl = *(uint32_t*)(uintptr_t)it;
    ((void (*)(void*))(uintptr_t)*(uint32_t*)(uintptr_t)vtbl)((void*)(uintptr_t)it);
    it += 0x20u;
}
sub_00190D74((void*)(uintptr_t)*(uint32_t*)(arr + 0x00));
sub_0017A54C(self);
return;
}
