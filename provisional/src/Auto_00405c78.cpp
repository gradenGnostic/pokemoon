// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t g_00405d58;
extern uint32_t g_00405d5c;
extern uint8_t* g_00405d60;
void* sub_00105500(uint32_t arg0, void* arg1);
uint32_t sub_003f7e88(uint32_t arg0, uint32_t arg1);
void sub_003f6004(uint32_t arg0, void* arg1);
void sub_00403258(void);
void sub_003f626c(void* arg0, void* arg1, uint32_t arg2);
extern "C" uint32_t Auto_00405c78(uint8_t* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_00405c78");
extern "C" uint32_t Auto_00405c78(uint8_t* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) {
uint32_t state = *(uint32_t*)(arg0 + 4);
if (state == 0) {
    uint8_t* obj = *(uint8_t**)(arg0 + 0x1c);
    void* a = sub_00105500(4, *(void**)(obj + 0x10));
    if (a != 0) {
        *(uint32_t*)a = g_00405d58;
    }
    *(void**)(arg0 + 0x2c) = a;
    *(void**)(*(uint8_t**)(arg0 + 0x28) + 0x5918) = a;
    *(void**)(*(uint8_t**)(arg0 + 0x28) + 0x5910) = *(void**)(arg0 + 0x1c);
    *(uint32_t*)(arg0 + 0x38) = sub_003f7e88(1, g_00405d5c);
    *(uint32_t*)(arg0 + 4) = *(uint32_t*)(arg0 + 4) + 1;
    return 0;
}
if (state == 1) {
    uint8_t* obj = *(uint8_t**)(arg0 + 0x1c);
    sub_003f6004(2, *(void**)(obj + 0x10));
    *(uint32_t*)(arg0 + 4) = *(uint32_t*)(arg0 + 4) + 1;
    return 0;
}
if (state == 2) {
    sub_00403258();
    uint8_t* obj = *(uint8_t**)(arg0 + 0x1c);
    sub_003f626c(*(void**)g_00405d60, *(void**)(obj + 0x28), 0);
    return 1;
}
return 0;
}
