// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_004a3220(void* arg0);
void FUN_0033f38c(void* arg0, void* arg1);
void FUN_0033fcc0(void* arg0, void* arg1);
extern "C" void Auto_00373d10(void* arg0, void* arg1, void* arg2) __asm__("Auto_00373d10");
extern "C" void Auto_00373d10(void* arg0, void* arg1, void* arg2) {
void* ctx = FUN_004a3220(arg1);
*(void**)((uint8_t*)arg0 + 0x00) = arg1;
*(void**)((uint8_t*)arg0 + 0x28) = arg2;
*(uint32_t*)((uint8_t*)arg0 + 0x0c) = 0;

uint8_t s[0x40] = {};
*(uint32_t*)(s + 0x00) = 0;
*(uint32_t*)(s + 0x04) = 0x9b;
*(uint8_t*)(s + 0x08) = 0x10;
*(uint32_t*)(s + 0x0c) = 0;
*(uint8_t*)(s + 0x10) = 0xff;
*(uint32_t*)(s + 0x14) = 0;
*(uint8_t*)(s + 0x18) = 0;
*(uint8_t*)(s + 0x19) = 0;
*(uint8_t*)(s + 0x1a) = 1;
*(uint32_t*)(s + 0x1c) = 0;
*(uint32_t*)(s + 0x20) = 0;
*(uint32_t*)(s + 0x24) = 0;
*(uint32_t*)(s + 0x28) = 0;

{
    void* obj = *(void**)((uint8_t*)arg0 + 0x28);
    void* (*fn)(void*) = (void* (*)(void*))(*(void**)((uint8_t*)(*(void**)obj) + 0x34));
    *(void**)(s + 0x0c) = fn(obj);
}
{
    void* obj = *(void**)((uint8_t*)arg0 + 0x28);
    void* (*fn)(void*) = (void* (*)(void*))(*(void**)((uint8_t*)(*(void**)obj) + 0x34));
    *(void**)(s + 0x24) = fn(obj);
}
{
    void* obj = *(void**)((uint8_t*)arg0 + 0x28);
    void* (*fn)(void*) = (void* (*)(void*))(*(void**)((uint8_t*)(*(void**)obj) + 0x34));
    *(void**)(s + 0x14) = fn(obj);
}
FUN_0033f38c(ctx, s);

*(uint32_t*)(s + 0x00) = 0;
*(uint8_t*)(s + 0x0c) = 0xff;
*(uint8_t*)(s + 0x0d) = 0x10;
*(uint32_t*)(s + 0x14) = 0;
*(uint32_t*)(s + 0x18) = 0;
*(uint32_t*)(s + 0x1c) = 0;
*(uint32_t*)(s + 0x20) = 4;
*(uint32_t*)(s + 0x24) = 0;
*(uint8_t*)(s + 0x2c) = 0;
*(uint32_t*)(s + 0x30) = 0;
*(void**)(s + 0x10) = (void*)((uint8_t*)arg0 + 0x2c);
*(uint32_t*)(s + 0x28) = 0;
*(uint32_t*)(s + 0x34) = 0;
*(uint32_t*)(s + 0x08) = 3;
*(uint32_t*)(s + 0x04) = 0x9b;
*(uint32_t*)(s + 0x38) = 0;
*(void**)(s + 0x1c) = *(void**)((uint8_t*)arg0 + 0x28);

void* vres;
{
    void* obj = *(void**)((uint8_t*)arg0 + 0x28);
    void* (*fn)(void*) = (void* (*)(void*))(*(void**)((uint8_t*)(*(void**)obj) + 0x34));
    vres = fn(obj);
}
*(void**)(s + 0x14) = (void*)((uint8_t*)arg0 + 0x30);
*(uint32_t*)(s + 0x20) = 4;
*(void**)(s + 0x24) = vres;
*(uint32_t*)(s + 0x28) = 0;
FUN_0033fcc0(ctx, s);
}
