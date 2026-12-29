// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_003b63dc(void* arg0, uint32_t arg1);
void FUN_003b074c(void* arg0);
void FUN_003ba7c8(void* arg0, uint32_t arg1, const void* arg2);
int32_t FUN_003b7e30(void* arg0, void* arg1, uint32_t arg2);
void FUN_003af66c(void* arg0, void* arg1);
void FUN_003af394(void* arg0, void* arg1, const void* arg2, void* arg3, void* arg4);
extern "C" int32_t Auto_003b5884(void* arg0, void* arg1, const void* arg2, int32_t arg3) __asm__("Auto_003b5884");
extern "C" int32_t Auto_003b5884(void* arg0, void* arg1, const void* arg2, int32_t arg3) {
int32_t result = 0;
uint8_t* self = (uint8_t*)arg0;
if (*(void**)(self + 0x20) == 0) {
    return 0;
}
{
    uint8_t* ctx = *(uint8_t**)(self + 0x2c);
    *(uint32_t*)(ctx + 8) = *(uint32_t*)(ctx + 8) + 1u;
}
FUN_003b63dc(*(void**)(self + 0x2c), (uint32_t)*(uint8_t*)(self + 4));
FUN_003b074c((void*)(self + 0x2c));
if (arg3 != 0) {
    uint8_t* ctx = *(uint8_t**)(self + 0x2c);
    *(uint16_t*)(ctx + 0x14) = (uint16_t)(*(uint16_t*)(ctx + 0x14) + 1u);
}
uint32_t lenPlus1 = 0;
{
    const uint8_t* s = (const uint8_t*)arg2;
    while (s[lenPlus1] != 0) {
        ++lenPlus1;
    }
    ++lenPlus1;
}
uint8_t* buf = 0;
{
    void** innerObj = *(void***)*(void**)self;
    void** vtbl = *(void***)innerObj;
    typedef void* (*AllocFn)(void*, uint32_t, uint32_t);
    AllocFn allocFn = (AllocFn)vtbl[0];
    buf = (uint8_t*)allocFn((void*)innerObj, lenPlus1 * 2u, 0x20u);
}
FUN_003ba7c8(buf, lenPlus1, arg2);
result = FUN_003b7e30(arg1, buf, 0u);
if (result == 0) {
    uint8_t local[16];
    FUN_003af66c(local, *(void**)self);
    FUN_003af394(local, arg1, arg2, *(void**)(self + 0x20), *(void**)(self + 0x24));
    result = (int32_t)*(int8_t*)(local + 8);
}
if (buf != 0) {
    void** innerObj = *(void***)*(void**)self;
    void** vtbl = *(void***)innerObj;
    typedef void (*FreeFn)(void*, void*);
    FreeFn freeFn = (FreeFn)vtbl[1];
    freeFn((void*)innerObj, buf);
}
if (result != 0) {
    uint8_t* ctx = *(uint8_t**)(self + 0x2c);
    *(uint32_t*)(ctx + 8) = *(uint32_t*)(ctx + 8) - 1u;
}
return result;
}
