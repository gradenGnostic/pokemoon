// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void sub_2389C4(uint8_t*);
uint8_t* sub_232050(void);
void sub_242D9C(uint8_t*, uint16_t, uint32_t);
uint32_t sub_24310C(uint8_t*, uint8_t*);
void sub_242D80(uint8_t*, uint32_t);
void sub_18F6E8(uint8_t*, uint32_t);
void sub_2343FC(uint8_t*, uint32_t, uint32_t);
void sub_1E8150(uint8_t*, uint32_t);
uint32_t sub_4843BC(uint8_t*, uint32_t);
uint32_t sub_1A0ECC(uint8_t*, uint8_t*, uint8_t*);
void sub_238B34(uint8_t*);
extern uint32_t g_002289F4;
extern uint32_t* g_002289F8;
extern "C" uint32_t Auto_0022886c(uint8_t* arg0, uint8_t* arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5, uint32_t arg6) __asm__("Auto_0022886c");
extern "C" uint32_t Auto_0022886c(uint8_t* arg0, uint8_t* arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5, uint32_t arg6) {
uint8_t buf[68]; uint8_t* r4; uint8_t* r7; uint32_t r; sub_2389C4(buf); r4 = sub_232050(); if (r4 != 0) r4 = *(uint8_t**)(r4 + 0xC); r4 = r4 + 0x50; ((void (*)(uint8_t*))(*(void**)(*(uint8_t**)r4 + 8)))(r4); r7 = buf; sub_242D9C(r7, *(uint16_t*)(arg0 + 0x20), 1); if (sub_24310C(r7, arg1) == 0) { ((void (*)(uint8_t*))(*(void**)(*(uint8_t**)r4 + 12)))(r4); sub_238B34(buf); return 0; } sub_242D80(r7, 1); sub_18F6E8(r7, arg3); sub_18F6E8(r7, arg4); sub_2343FC(r7, arg5, 4); sub_18F6E8(r7, arg6); if (arg1 != 0) sub_1E8150(arg1, arg2); *g_002289F8 = g_002289F4; if (*(uint8_t*)(arg0 + 0x34) != 0 && sub_4843BC(arg0, 0x10) != 0) { ((void (*)(uint8_t*))(*(void**)(*(uint8_t**)r4 + 12)))(r4); r = sub_1A0ECC(arg0, arg1, buf); sub_238B34(buf); return r; } r = sub_1A0ECC(arg0, arg1, buf); ((void (*)(uint8_t*))(*(void**)(*(uint8_t**)r4 + 12)))(r4); sub_238B34(buf); return r;
}
