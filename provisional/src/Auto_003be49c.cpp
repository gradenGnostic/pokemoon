// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t f_00557d90(uint32_t arg0, void* arg1, uint32_t arg2, void* arg3);
extern uint32_t f_003be598(void* arg0);
extern uint32_t f_003541a4(void* arg0);
extern "C" uint32_t Auto_003be49c(uint32_t arg0, void* arg1, uint32_t arg2, void* arg3) __asm__("Auto_003be49c");
extern "C" uint32_t Auto_003be49c(uint32_t arg0, void* arg1, uint32_t arg2, void* arg3) {
uint8_t* l_r4 = (uint8_t*)arg3;
uint8_t* l_r5 = *(uint8_t**)(l_r4 + 4);
uint16_t l_h = *(uint16_t*)(l_r5 - 2);
l_r5 = l_r5 - 2;
if (l_h != 0x10) {
    return f_00557d90(arg0, arg1, arg2, arg3);
}
{
    uint32_t l_v = f_003be598((void*)l_r5);
    if (l_v == 0xBD || l_v == 0xBE || l_v == 0xFF) {
        *(uint32_t*)(l_r4 + 4) = f_003541a4((void*)l_r5);
        return 1;
    }
    *(uint32_t*)(l_r4 + 4) = f_003541a4((void*)l_r5);
    return 0;
}
}
