// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_002347cc(void* arg0, uint32_t arg1);
void* FUN_002fec20(void* dst, const void* src, uint32_t n);
void FUN_002feaa8(void* ptr);
extern "C" void Auto_00234740(void* arg0, uint32_t arg1) __asm__("Auto_00234740");
extern "C" void Auto_00234740(void* arg0, uint32_t arg1) {
uint8_t* self = (uint8_t*)arg0;
uint32_t newSize = arg1;
if (*(uint32_t*)(self + 0x14) == newSize) return;
uint8_t* newBuf = (uint8_t*)FUN_002347cc(arg0, newSize);
if (newBuf == 0) {
    *(uint8_t*)(self + 0x1C) = (uint8_t)(*(uint8_t*)(self + 0x1C) & 0xFB);
    newBuf = (uint8_t*)FUN_002347cc(arg0, newSize);
}
uint32_t oldSize = *(uint32_t*)(self + 0x14);
uint8_t* oldBuf = *(uint8_t**)(self + 0x0C);
uint32_t copySize = oldSize;
if (copySize >= newSize) copySize = newSize;
FUN_002fec20(newBuf, oldBuf, copySize);
if (oldBuf != 0) {
    void* block = (void*)(oldBuf - 8);
    void (*fn)(void*) = *(void (**)(void*))block;
    if (fn != 0) fn(block);
    else FUN_002feaa8(block);
}
*(uint8_t**)(self + 0x0C) = newBuf;
*(uint32_t*)(self + 0x14) = newSize;
}
