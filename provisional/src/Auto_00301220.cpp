// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t sub_30252c(void* p);
extern "C" void Auto_00301220(void* arg0, uint32_t arg1) __asm__("Auto_00301220");
extern "C" void Auto_00301220(void* arg0, uint32_t arg1) {
uint8_t* p = (uint8_t*)arg0;
uint32_t r3;
if (*(uint32_t*)(p + 0x10) == 0) {
    r3 = 0xFFFFFFFFu;
} else {
    r3 = sub_30252c((void*)p);
}
float f = *(float*)(p + 0x1C);
uint32_t conv = (uint32_t)f;
uint32_t stack_arg = conv + *(uint32_t*)(p + 0x18);
uint32_t a2 = *(uint32_t*)(p + 8);
uint8_t* obj = *(uint8_t**)(p + 0x34);
uint32_t a1 = *(uint32_t*)(p + 0x38);
uintptr_t* vt = *(uintptr_t**)obj;
((void (*)(void*, uint32_t, uint32_t, uint32_t, uint32_t))vt[1])((void*)obj, a1, a2, r3, stack_arg);
}
