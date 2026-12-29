// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
typedef void (*FnVoidPtrU32U32)(void*, uint32_t, uint32_t);
typedef void (*FnVoidPtr)(void*);
typedef void* (*FnPtrPtr)(void*);
typedef void (*FnVoidPtrPtrU32)(void*, void*, uint32_t);
typedef void* (*FnPtrPtrU32)(void*, uint32_t);
typedef void (*FnVoidPtrU32Ptr)(void*, uint32_t, void*);
extern "C" void Auto_002dc1e8(void* arg0) __asm__("Auto_002dc1e8");
extern "C" void Auto_002dc1e8(void* arg0) {
uint8_t* self = (uint8_t*)arg0;
uint8_t* linked = *(uint8_t**)(self + 0x18);
self[0x14] = 8;
self[0x15] = 8;
if (linked != (uint8_t*)0) {
    linked[0x29] = 0;
}
*(void**)(self + 0x18) = (void*)0;
*(void**)(self + 0x1C) = (void*)0;
{
    uint8_t count = self[0x10];
    uint8_t i = 0;
    if (count != 0) {
        do {
            void** arr = *(void***)(self + 0x04);
            ((FnVoidPtrU32U32)(uint32_t)0x002E5DFCu)(arr[i], 0u, 0u);
            i = (uint8_t)(i + 1u);
            count = self[0x10];
        } while (count > i);
    }
}
self[0x11] = 0;
self[0x12] = 0;
{
    void* p0c = *(void**)(self + 0x0C);
    if (p0c != (void*)0) {
        ((FnVoidPtr)(uint32_t)0x002DF0E0u)(p0c);
    }
}
{
    void* p00 = *(void**)(self + 0x00);
    void* r5 = ((FnPtrPtr)(uint32_t)0x002E6B18u)(p00);
    p00 = *(void**)(self + 0x00);
    {
        void* p20 = *(void**)(self + 0x20);
        ((FnVoidPtrPtrU32)(uint32_t)0x002D97E8u)(p00, p20, 1u);
    }
    ((FnVoidPtrU32U32)(uint32_t)0x002EC5A8u)(r5, 8u, 1u);
    ((FnVoidPtrU32U32)(uint32_t)0x002EC5A8u)(r5, 9u, 1u);
    ((uint8_t*)r5)[0x2C] = 0;
}
{
    uint8_t mode = self[0x13];
    if (mode == 1u) {
        void* p08 = *(void**)(self + 0x08);
        void* res = ((FnPtrPtrU32)(uint32_t)0x002D8C2Cu)(p08, 1u);
        void* p08b = *(void**)(self + 0x08);
        ((FnVoidPtrU32Ptr)(uint32_t)0x002D8BF0u)(p08b, 2u, res);
    } else if (mode == 2u) {
        void* p08 = *(void**)(self + 0x08);
        void* res = ((FnPtrPtrU32)(uint32_t)0x002D8C2Cu)(p08, 0u);
        void* p08b = *(void**)(self + 0x08);
        ((FnVoidPtrU32Ptr)(uint32_t)0x002D8BF0u)(p08b, 2u, res);
    }
}
self[0x13] = 0;
}
