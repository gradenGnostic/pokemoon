// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t fn_0x2389c4(void*);
void* fn_0x232050(void);
void fn_0x242d9c(void*, uint16_t, uint32_t);
uint32_t fn_0x24310c(void*, void*);
void fn_0x242d80(void*, uint32_t);
void fn_0x228030(void*, int32_t);
void fn_0x1e8150(void*, uint32_t);
void* fn_0x4843bc(void*, uint32_t);
uint32_t fn_0x1a0ecc(void*, void*, void*);
void fn_0x238b34(void*);
extern "C" uint32_t Auto_00200bf8(uint8_t* arg0, void* arg1, int32_t arg2, uint32_t arg3) __asm__("Auto_00200bf8");
extern "C" uint32_t Auto_00200bf8(uint8_t* arg0, void* arg1, int32_t arg2, uint32_t arg3) {
uint8_t buf[0x44];
uint8_t* sp = buf;
fn_0x2389c4(sp);
void* r0 = fn_0x232050();
uint8_t* r4 = (uint8_t*)r0;
if (r0 != 0) r4 = *(uint8_t**)(r4 + 0xc);
r4 += 0x50;
((void (**)(void*))*(void**)r4)[2](r4);
uint16_t h = *(uint16_t*)(arg0 + 0x20);
fn_0x242d9c(sp, h, 1);
uint32_t ok = fn_0x24310c(sp, arg1);
if (ok == 0) {
    ((void (**)(void*))*(void**)r4)[3](r4);
    fn_0x238b34(sp);
    return 0;
}
fn_0x242d80(sp, 0x18);
fn_0x228030(sp, arg2);
if (arg1 != 0) fn_0x1e8150(arg1, arg3);
*(uint32_t*)(*(uint32_t*)(uintptr_t)0x00200D50 + 0x5c) = *(uint32_t*)(uintptr_t)0x00200D4C;
if (arg0[0x34] != 0) {
    void* t = fn_0x4843bc(arg0, 0x10);
    if (t != 0) {
        ((void (**)(void*))*(void**)r4)[3](r4);
        uint32_t ret = fn_0x1a0ecc(arg0, arg1, sp);
        fn_0x238b34(sp);
        return ret;
    }
}
uint32_t ret = fn_0x1a0ecc(arg0, arg1, sp);
((void (**)(void*))*(void**)r4)[3](r4);
fn_0x238b34(sp);
return ret;
}
