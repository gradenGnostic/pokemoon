// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* FUN_001bb798(uint32_t);
extern void* FUN_00589864(void*, uint8_t*);
extern void FUN_0018e37c(void*, void*, void*, uint32_t, int32_t);
extern "C" void Auto_005434fc(void* arg0, void* arg1, int32_t arg2, uint32_t arg3) __asm__("Auto_005434fc");
extern "C" void Auto_005434fc(void* arg0, void* arg1, int32_t arg2, uint32_t arg3) {
(void)arg0;
(void)arg3;
{
    uint8_t b = 1;
    void* p = FUN_001bb798(*reinterpret_cast<const uint32_t*>((const uint8_t*)arg1 + 0x58) >> 22);
    void* q = FUN_00589864(static_cast<uint8_t*>(p) + 0x10, &b);
    void* r = reinterpret_cast<void*>(static_cast<uintptr_t>(*reinterpret_cast<uint32_t*>((uint8_t*)q + 0x14)));
    FUN_0018e37c(r, arg1, (uint8_t*)arg1 + 0x80, 1u, arg2);
}
{
    uint8_t b = 2;
    void* p = FUN_001bb798(*reinterpret_cast<const uint32_t*>((const uint8_t*)arg1 + 0x58) >> 22);
    void* q = FUN_00589864(static_cast<uint8_t*>(p) + 0x10, &b);
    void* r = reinterpret_cast<void*>(static_cast<uintptr_t>(*reinterpret_cast<uint32_t*>((uint8_t*)q + 0x14)));
    FUN_0018e37c(r, arg1, (uint8_t*)arg1 + 0x88, 2u, arg2);
}
{
    uint8_t b = 3;
    void* p = FUN_001bb798(*reinterpret_cast<const uint32_t*>((const uint8_t*)arg1 + 0x58) >> 22);
    void* q = FUN_00589864(static_cast<uint8_t*>(p) + 0x10, &b);
    void* r = reinterpret_cast<void*>(static_cast<uintptr_t>(*reinterpret_cast<uint32_t*>((uint8_t*)q + 0x14)));
    FUN_0018e37c(r, arg1, (uint8_t*)arg1 + 0x94, 3u, arg2);
}
{
    uint8_t b = 4;
    void* p = FUN_001bb798(*reinterpret_cast<const uint32_t*>((const uint8_t*)arg1 + 0x58) >> 22);
    void* q = FUN_00589864(static_cast<uint8_t*>(p) + 0x10, &b);
    void* r = reinterpret_cast<void*>(static_cast<uintptr_t>(*reinterpret_cast<uint32_t*>((uint8_t*)q + 0x14)));
    FUN_0018e37c(r, arg1, (uint8_t*)arg1 + 0x1a4, 4u, arg2);
}
}
