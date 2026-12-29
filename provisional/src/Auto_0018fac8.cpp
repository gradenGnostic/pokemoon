// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
int32_t f_0047967c(void* arg0, int32_t arg1);
void f_0018feb4(void* arg0, int32_t arg1);
void* f_00245a60(void);
void f_001824ac(const void* arg0, const void* arg1, uint32_t arg2, uint32_t arg3);
void* f_00240c90(void* arg0, void* arg1);
int32_t f_0017c1c0(void* arg0, int32_t arg1, void* arg2, uint32_t arg3);
extern uint8_t DAT_0018fbc8[];
extern uint8_t DAT_0018fbcc[];
extern uint8_t DAT_0018fbd0[];
extern "C" uint32_t Auto_0018fac8(void* arg0, int32_t arg1, uint32_t arg2) __asm__("Auto_0018fac8");
extern "C" uint32_t Auto_0018fac8(void* arg0, int32_t arg1, uint32_t arg2) {
uint8_t* self;
uint8_t* mgr;
void (*fn)(void*);
uint32_t in_val;
uint8_t out[12];
uint8_t argbuf[12];
void* r;
int32_t ok;

self = (uint8_t*)arg0;
ok = f_0047967c(arg0, 1);
if ((ok != 0) && (arg1 == 4)) {
    f_0018feb4(arg0, -1);
    f_001824ac((const void*)DAT_0018fbcc, (const void*)DAT_0018fbd0, 0xE000000Eu, 0);
    return 0;
}

mgr = (uint8_t*)f_00245a60() + 0x50;
fn = *(void (**)(void*))((uint8_t*)(*(uintptr_t*)mgr) + 8);
fn(mgr);

if (self[0x10] != 1) {
    f_001824ac((const void*)DAT_0018fbcc, (const void*)DAT_0018fbc8, 0xE000000Eu, 0);
    fn = *(void (**)(void*))((uint8_t*)(*(uintptr_t*)mgr) + 12);
    fn(mgr);
    return 0;
}

in_val = (uint32_t)arg2;
r = f_00240c90(out, &in_val);
*(uint32_t*)(argbuf + 0) = *(uint32_t*)((uint8_t*)r + 0);
*(uint32_t*)(argbuf + 4) = *(uint32_t*)((uint8_t*)r + 4);
*(uint32_t*)(argbuf + 8) = *(uint32_t*)((uint8_t*)r + 8);
f_0017c1c0(arg0, arg1, argbuf, 1);

fn = *(void (**)(void*))((uint8_t*)(*(uintptr_t*)mgr) + 12);
fn(mgr);
return 1;
}
