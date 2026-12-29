// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_001b0088(void*, void*, int32_t, void*, float, float, int32_t, void*, int32_t, int32_t);
void FUN_002300b8(void*);
void* FUN_0017a570(uint32_t);
void FUN_001b9c80(void*, void*, void*);
void FUN_001c3470(void*, void*);
extern "C" void Auto_001c3394(void* arg0) __asm__("Auto_001c3394");
extern "C" void Auto_001c3394(void* arg0) {
void* r4 = arg0;
void* r0 = FUN_001b0088(
    *reinterpret_cast<void**>((uint8_t*)r4 + 0xd4),
    (uint8_t*)r4 + 0xe0,
    0,
    (void*)0x001C3458,
    *reinterpret_cast<float*>((uint8_t*)r4 + 0x70),
    *reinterpret_cast<float*>((uint8_t*)r4 + 0x78),
    (int32_t)*reinterpret_cast<uint16_t*>((uint8_t*)r4 + 0x7c),
    (uint8_t*)r4 + 0x6c,
    0,
    0
);
if (r0 != 0) {
    FUN_002300b8(r4);
    void* alloc = FUN_0017a570(0x10);
    void* obj = 0;
    if (alloc != 0) {
        void* t = *reinterpret_cast<void**>(0x001C3464);
        void* ip = *reinterpret_cast<void**>(0x001C3468);
        *reinterpret_cast<void**>(alloc) = ip;
        *reinterpret_cast<uint32_t*>((uint8_t*)alloc + 4) = *reinterpret_cast<uint32_t*>((uint8_t*)t + 0x8);
        void* r1v = *reinterpret_cast<void**>((uint8_t*)t + 0xc);
        uint8_t* p = (uint8_t*)alloc + 8;
        *reinterpret_cast<void**>(p) = r1v;
        *reinterpret_cast<void**>(p + 4) = (void*)0x001C346C;
        obj = alloc;
    }
    FUN_001b9c80(r4, (uint8_t*)r4 + 0xe0, obj);
    return;
}
uint32_t w0 = *reinterpret_cast<uint32_t*>((uint8_t*)r4 + 0x118);
uint32_t w1 = *reinterpret_cast<uint32_t*>((uint8_t*)r4 + 0x11c);
uint32_t w2 = *reinterpret_cast<uint32_t*>((uint8_t*)r4 + 0x120);
uint8_t stack2[0x1c];
*reinterpret_cast<uint32_t*>(stack2) = w0;
*reinterpret_cast<uint32_t*>(stack2 + 4) = w1;
*reinterpret_cast<uint32_t*>(stack2 + 8) = w2;
FUN_001c3470(r4, stack2);
}
