// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void sub_0x2389c4(void*);
void* sub_0x245a60(void);
void sub_0x242d9c(void*, uint16_t, uint32_t);
uint32_t sub_0x24310c(void*, int32_t*);
void sub_0x242d80(void*, uint32_t);
void sub_0x2343fc(void*, void*, uint32_t);
void sub_0x1e8150(int32_t*, uint32_t);
uint32_t sub_0x4843bc(void*, uint32_t);
uint32_t sub_0x1a0ecc(void*, int32_t*, void*);
void sub_0x238b34(void*);
extern "C" uint32_t Auto_001ecd68(void* arg0, int32_t* arg1, uint32_t arg2) __asm__("Auto_001ecd68");
extern "C" uint32_t Auto_001ecd68(void* arg0, int32_t* arg1, uint32_t arg2) {
uint8_t stk[0x44];
void* entry_sp;
uint8_t* p;
uint16_t f;
uint32_t ok;
uint32_t r;
entry_sp = (void*)&arg0; /* proxy for original SP captured at entry (r3/r8) */
sub_0x2389c4(stk);
p = (uint8_t*)sub_0x245a60() + 0x50;
(*(void (**)(void*))(*(uint8_t**)p + 8))((void*)p);
f = *(uint16_t*)((uint8_t*)arg0 + 0x30);
sub_0x242d9c(stk, f, 1u);
ok = sub_0x24310c(stk, arg1);
if (ok == 0u) {
    (*(void (**)(void*))(*(uint8_t**)p + 0x0C))((void*)p);
    sub_0x238b34(stk);
    return 0u;
}
sub_0x242d80(stk, 8u);
sub_0x2343fc(stk, entry_sp, 8u);
if (arg1 != 0) {
    sub_0x1e8150(arg1, arg2);
}
*(uint32_t*)((uintptr_t)*(uint32_t*)(uintptr_t)0x001ECECC + 0x1Cu) = *(uint32_t*)(uintptr_t)0x001ECEC8;
if (*(uint8_t*)((uint8_t*)arg0 + 0x44) != 0u) {
    uint32_t t = sub_0x4843bc((uint8_t*)arg0 + 0x10, 0x10u);
    if (t != 0u) {
        (*(void (**)(void*))(*(uint8_t**)p + 0x0C))((void*)p);
        r = sub_0x1a0ecc((uint8_t*)arg0 + 0x10, arg1, stk);
        sub_0x238b34(stk);
        return r;
    }
}
r = sub_0x1a0ecc((uint8_t*)arg0 + 0x10, arg1, stk);
(*(void (**)(void*))(*(uint8_t**)p + 0x0C))((void*)p);
sub_0x238b34(stk);
return r;
}
