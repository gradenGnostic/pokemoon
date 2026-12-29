// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* PTR_00534460;
extern void* PTR_00534464;
uint32_t sub_145630(void* arg0, void* arg1, uint32_t arg2, void* arg3);
void* sub_534278(void);
uint32_t sub_301170(void* arg0);
void* sub_148A20(uint32_t arg0);
void* sub_2FEC20(void* arg0, void* arg1, uint32_t arg2);
uint32_t sub_146214(void* arg0, void* arg1, uint32_t arg2, uint32_t arg3, void* arg4, uint32_t arg5, uint32_t arg6);
void sub_148938(void* arg0);
extern "C" void* Auto_00534390(void* arg0, void* arg1, void* arg2, uint32_t arg3, uint32_t arg4, void* arg5) __asm__("Auto_00534390");
extern "C" void* Auto_00534390(void* arg0, void* arg1, void* arg2, uint32_t arg3, uint32_t arg4, void* arg5) {
void* local10;
void* local14;
uint8_t* buf;
uint32_t len;
void* result;
local10 = (void*)0;
local14 = (void*)0;
if (arg1 == (void*)0) {
    result = PTR_00534460;
} else if (sub_145630(arg1, arg2, arg3, &local10) != 0) {
    result = sub_534278();
} else {
    len = sub_301170(local10);
    buf = (uint8_t*)sub_148A20(len + 1);
    if (buf == (uint8_t*)0) {
        result = PTR_00534464;
    } else {
        sub_2FEC20(buf, local10, len + 1);
        buf[len] = 0;
        result = (void*)(uintptr_t)sub_146214(*(void**)((uint8_t*)arg0 + 0x24), arg2, arg3, 0, (void*)buf, len + 1, 0x50);
        if (result != (void*)0) {
            sub_148938((void*)buf);
        } else {
            *(void**)arg5 = (void*)buf;
        }
    }
}
return result;
}
