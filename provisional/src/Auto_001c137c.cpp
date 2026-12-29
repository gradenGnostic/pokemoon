// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t fn_0x543010(void*);
void fn_0x1824ac(void*, uint32_t, void*, uint32_t);
uint32_t fn_0x235b3c(void*, void*, void*, uint32_t, void*);
extern uint8_t global_0x001c137c[];
extern uint8_t global_0x001c13cc[];
extern uint8_t global_0x001c13d0[];
extern void* global_0x001c13e0[];
extern uint8_t global_0x001c1424[];
extern uint8_t global_0x001c1428[];
extern "C" uint32_t Auto_001c137c(uint32_t arg0, uint32_t* arg1, void* arg2, uint32_t arg3) __asm__("Auto_001c137c");
extern "C" uint32_t Auto_001c137c(uint32_t arg0, uint32_t* arg1, void* arg2, uint32_t arg3) {
void* ptr = arg2;
uint32_t x = *(uint32_t*)((uint8_t*)arg2 + 0x58) >> 22;
uint32_t threshold = *(uint32_t*)(global_0x001c137c + 0x28);
if (x != threshold) ptr = *(void**)((uint8_t*)arg2 + 0x1c);
if (ptr == 0) return 0;
void* stk[4];
stk[3] = 0;
uint32_t val58 = *(uint32_t*)((uint8_t*)ptr + 0x58);
if ((val58 & 0x3FFFFFu) != 0) stk[1] = (void*)(uintptr_t)val58;
else {
    fn_0x1824ac((void*)global_0x001c1428, 0xd3, (void*)global_0x001c1424, 0);
    stk[1] = 0;
}
uint8_t* cbase = global_0x001c13d0;
void* selected = 0;
if (*global_0x001c13cc != 0) {
    uint32_t idx = fn_0x543010(*global_0x001c13e0);
    if (idx != 0) {
        void** base = (void**)*(void**)(cbase + 8);
        selected = base[idx];
    } else {
        selected = *(void**)(cbase + 0xc);
    }
} else {
    selected = *(void**)(cbase + 0xc);
}
stk[2] = selected;
stk[0] = (void*)&stk[3];
return fn_0x235b3c(arg1, &stk[2], &stk[1], 0, &stk[3]);
}
