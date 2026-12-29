// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_004a3220(int32_t arg0);
void FUN_0033f38c(void* arg0, void* arg1);
void FUN_0033fcc0(void* arg0, void* arg1);
extern "C" void Auto_00397d0c(void* arg0, int32_t arg1) __asm__("Auto_00397d0c");
extern "C" void Auto_00397d0c(void* arg0, int32_t arg1) {
uint8_t* self = (uint8_t*)arg0;
void* ctx = FUN_004a3220(arg1);
*(uint32_t*)(self + 0x1c) = 0;

uint8_t s[0x3c] = {};
*(uint32_t*)(s + 0x00) = 0;
*(uint32_t*)(s + 0x04) = 0x9b;
s[0x08] = 0x10;
*(uint32_t*)(s + 0x0c) = 0;
s[0x10] = 0xff;
*(uint32_t*)(s + 0x14) = 0;
s[0x18] = 0;
s[0x19] = 0;
s[0x1a] = 1;
*(uint32_t*)(s + 0x1c) = 0;
*(uint32_t*)(s + 0x20) = 0;
*(uint32_t*)(s + 0x24) = 0;
*(uint32_t*)(s + 0x28) = 0;

typedef void* (*VFn)(void*);
uint8_t* obj = *(uint8_t**)(self + 0x24);
VFn fn = *(VFn*)(*(uint8_t**)obj + 0x34);
*(void**)(s + 0x0c) = fn((void*)obj);

obj = *(uint8_t**)(self + 0x24);
fn = *(VFn*)(*(uint8_t**)obj + 0x34);
*(void**)(s + 0x24) = fn((void*)obj);

obj = *(uint8_t**)(self + 0x24);
fn = *(VFn*)(*(uint8_t**)obj + 0x34);
*(void**)(s + 0x14) = fn((void*)obj);

FUN_0033f38c(ctx, (void*)s);

*(uint32_t*)(s + 0x00) = 0;
*(uint32_t*)(s + 0x04) = 0x9b;
*(uint32_t*)(s + 0x08) = 1;
s[0x0c] = 0xff;
s[0x0d] = 0x10;
*(void**)(s + 0x10) = (void*)(self + 0x28);
*(uint32_t*)(s + 0x14) = 0;
*(uint32_t*)(s + 0x18) = 0;
*(void**)(s + 0x1c) = *(void**)(self + 0x24);
*(uint32_t*)(s + 0x20) = 4;
*(uint32_t*)(s + 0x24) = 0;
*(uint32_t*)(s + 0x28) = 0;
s[0x2c] = 0;
*(uint32_t*)(s + 0x30) = 0;
*(uint32_t*)(s + 0x34) = 0;
*(uint32_t*)(s + 0x38) = 0;

obj = *(uint8_t**)(self + 0x24);
fn = *(VFn*)(*(uint8_t**)obj + 0x34);
void* vres = fn((void*)obj);
*(void**)(s + 0x14) = (void*)(self + 0x2c);
*(uint32_t*)(s + 0x20) = 4;
*(void**)(s + 0x24) = vres;
*(uint32_t*)(s + 0x28) = 0;

FUN_0033fcc0(ctx, (void*)s);
}
