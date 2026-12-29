// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t DAT_0031e37c;
extern void* FUN_004b4968(uint32_t arg0, void* arg1);
extern void* FUN_00105500(uint32_t arg0, void* arg1);
extern void* FUN_0031e998(void* arg0, void* arg1);
extern "C" uint32_t* Auto_0031e304(uint32_t* arg0, void* arg1, uint32_t arg2) __asm__("Auto_0031e304");
extern "C" uint32_t* Auto_0031e304(uint32_t* arg0, void* arg1, uint32_t arg2) {
uint8_t* l_self;
uint32_t l_count;
uint32_t l_i;
void* l_p;
l_self = (uint8_t*)arg0;
l_count = arg2;
*(uint32_t*)(l_self + 4) = 0;
*(uint32_t*)(l_self + 0) = DAT_0031e37c;
l_self[9] = 0;
l_self[8] = (uint8_t)l_count;
*(void**)(l_self + 4) = FUN_004b4968(l_count << 2, arg1);
if (l_count != 0) {
    l_i = 0;
    do {
        l_p = FUN_00105500(0x0c, arg1);
        if (l_p != 0) {
            l_p = FUN_0031e998(l_p, arg1);
        }
        ((void**)(*(void**)(l_self + 4)))[l_i] = l_p;
        l_i = l_i + 1;
    } while (l_i < l_count);
}
return arg0;
}
