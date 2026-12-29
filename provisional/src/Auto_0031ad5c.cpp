// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t sub_0031a338(uint8_t* arg0);
extern void* sub_002fec20(void* arg0, const void* arg1, uint32_t arg2);
extern void sub_0031a3b0(uint8_t* arg0);
extern uint32_t sub_0035be88(uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3);
extern "C" void* Auto_0031ad5c(uint8_t* arg0, void* arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_0031ad5c");
extern "C" void* Auto_0031ad5c(uint8_t* arg0, void* arg1, uint32_t arg2, uint32_t arg3) {
void* r0 = (void*)arg0;
int8_t saved = *(int8_t*)(arg0 + 0xD);
(void)arg2;
(void)arg3;
if (saved != 0) {
    *(uint8_t*)(arg0 + 0xD) = 0;
    sub_0031a338(arg0);
}
if (arg1 != 0) {
    r0 = sub_002fec20(arg1, (const void*)(uintptr_t)(*(uint32_t*)(arg0 + 8)), 0xE8);
}
if (saved != 0) {
    sub_0031a3b0(arg0);
    *(uint8_t*)(arg0 + 0xD) = 1;
    if (*(uint8_t*)(arg0 + 0xC) != 0) {
        return (void*)(uintptr_t)sub_0035be88(0, 0, 0, 0);
    }
    r0 = 0;
}
return r0;
}
