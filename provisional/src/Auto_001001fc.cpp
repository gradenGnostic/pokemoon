// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t sub_002fe2f2(uint32_t arg0, void* arg1, uint32_t* arg2, const void* arg3);
void sub_002fe318(uint32_t arg0, void* arg1);
extern uint8_t g_unk_00100240[];
extern "C" uint32_t Auto_001001fc(uint16_t* arg0, uint32_t arg1, uint32_t arg2, uint32_t* arg3) __asm__("Auto_001001fc");
extern "C" uint32_t Auto_001001fc(uint16_t* arg0, uint32_t arg1, uint32_t arg2, uint32_t* arg3) {
uint16_t* ctx[2];
ctx[0] = arg0;
ctx[1] = arg0;
if (arg1 != 0) {
    ctx[1] = arg0 + arg1 - 1;
}
uint32_t r = sub_002fe2f2(arg2, (void*)ctx, arg3, g_unk_00100240);
if (arg1 != 0) {
    ctx[1] = ctx[1] + 1;
    sub_002fe318(0, (void*)ctx);
}
if (r < arg1) {
    return r;
}
return 0xFFFFFFFFu;
}
