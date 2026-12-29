// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void helper_001008de(void*);
uint32_t helper_001008f0(const uint8_t*, const uint8_t*, void*);
uint32_t helper_02feca8(void*, const void*, uint32_t, void*);
void helper_00168f10(void*, void*, uint32_t);
extern uint8_t* g_0016B8E4;
extern "C" void Auto_0016b848(uint32_t* arg0, uint8_t* arg1, uint32_t arg2) __asm__("Auto_0016b848");
extern "C" void Auto_0016b848(uint32_t* arg0, uint8_t* arg1, uint32_t arg2) {
uint8_t stack[0x218];
uint32_t* p32 = (uint32_t*)(stack + 0x210);
p32[0] = 0;
p32[1] = 0;
helper_001008de((void*)p32);
const uint8_t* sl = g_0016B8E4;
const uint8_t* src = arg1;
uint16_t* dst = (uint16_t*)stack;
for (;;) {
    uint32_t len = helper_001008f0(src, sl, (void*)p32);
    if (len == 0) break;
    uint32_t ok = helper_02feca8((void*)dst, (const void*)src, len, (void*)p32);
    if (!ok) break;
    dst = (uint16_t*)((uint8_t*)dst + 2);
    src += len;
}
*dst = 0;
arg0[3] = 0;
arg0[4] = 0;
arg0[1] = 0;
arg0[2] = 0;
helper_00168f10((void*)arg0, (void*)stack, arg2);
}
