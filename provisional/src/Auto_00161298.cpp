// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* call_00232050(uint32_t, uint32_t, uint32_t*);
void call_00230218(void*, uint32_t);
extern "C" void Auto_00161298(uint32_t arg0, uint32_t arg1, uint32_t* arg2) __asm__("Auto_00161298");
extern "C" void Auto_00161298(uint32_t arg0, uint32_t arg1, uint32_t* arg2) {
void* l_r = call_00232050(arg0, arg1, arg2);
uint8_t* l_obj;
if (l_r != 0) {
    l_obj = (uint8_t*)(*(uint32_t*)((uint8_t*)l_r + 0xc));
} else {
    l_obj = 0;
}
l_obj = l_obj + 0x50;
(*(void (**)(void*))(*(uint32_t*)l_obj + 8))(l_obj);
uint8_t* l_target = (uint8_t*)(*arg2);
call_00230218(l_target, 3);
{
    uint32_t* l_ref = (uint32_t*)(l_target + 4);
    uint32_t l_count = *l_ref - 1;
    *l_ref = l_count;
    if (l_count == 0) {
        if (*(uint8_t*)(l_target + 8) == 0) {
            *(uint8_t*)(l_target + 8) = 1;
            (*(void (**)(void*))(*(uint32_t*)l_target + 4))(l_target);
        }
    }
}
(*(void (**)(void*))(*(uint32_t*)l_obj + 0xc))(l_obj);
}
