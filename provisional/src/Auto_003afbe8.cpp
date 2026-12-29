// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* PTR_003AFCB8;
uint32_t FUN_0026941c(void);
void* FUN_003b04c4(void);
void FUN_002691f0(void*, void*, uint32_t);
extern "C" void* Auto_003afbe8(void* arg0, uint32_t arg1, uint32_t arg2) __asm__("Auto_003afbe8");
extern "C" void* Auto_003afbe8(void* arg0, uint32_t arg1, uint32_t arg2) {
uint8_t* self = (uint8_t*)arg0;
*(void**)(self + 4) = (void*)(self + 8);
*(void**)self = PTR_003AFCB8;
*(uint8_t*)(self + 0x0c) = 0;
*(uint32_t*)(self + 0x18) = 0;
*(uint32_t*)(self + 0x1c) = arg1;
*(uint32_t*)(self + 0x20) = arg2;
*(uint32_t*)(self + 0x24) = 0xa0;
*(uint32_t*)(self + 0x28) = 0x78;
*(uint32_t*)(self + 0x2c) = 0x400;
*(uint32_t*)(self + 0x30) = 0x300;
*(uint32_t*)(self + 0x34) = 0;
*(uint32_t*)(self + 0x38) = 0;
*(uint32_t*)(self + 0x3c) = 0x140;
*(uint32_t*)(self + 0x40) = 0xf0;
*(uint32_t*)(self + 0x44) = 0;
*(uint32_t*)(self + 0x48) = 2;
*(uint32_t*)(self + 0x4c) = 2;
*(uint8_t*)(self + 0x50) = 1;
*(uint8_t*)(self + 0x51) = 1;
*(uint8_t*)(self + 0x52) = 1;
*(uint32_t*)(self + 0x54) = 0;
*(uint32_t*)(self + 0x58) = 0;
*(uint32_t*)(self + 0x5c) = 0;
*(uint8_t*)(self + 0x60) = 9;
*(uint32_t*)(self + 0x64) = 0;
{
    uint32_t v = FUN_0026941c();
    void* tmp = FUN_003b04c4();
    void* obj = *(void**)tmp;
    void** vt = *(void***)obj;
    void* res = ((void* (*)(void*, uint32_t, uint32_t))vt[0])(obj, v, 0x20);
    *(void**)(self + 0x18) = res;
    FUN_002691f0((void*)(self + 8), res, v);
}
return arg0;
}
