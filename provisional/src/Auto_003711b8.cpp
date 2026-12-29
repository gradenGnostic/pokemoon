// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_00373464(void* arg0);
void* FUN_0036e43c(void* arg0);
void FUN_0036e348(void* arg0);
void FUN_0036e434(void* arg0);
void FUN_003732b0(void* arg0, void* arg1);
extern "C" void* Auto_003711b8(void* arg0, const void* arg1, void* arg2, uint32_t arg3, uint32_t arg4, uint8_t arg5, int32_t arg6) __asm__("Auto_003711b8");
extern "C" void* Auto_003711b8(void* arg0, const void* arg1, void* arg2, uint32_t arg3, uint32_t arg4, uint8_t arg5, int32_t arg6) {
uint8_t* self = (uint8_t*)FUN_00373464(arg0);
*(uint32_t*)(self + 0x00) = *(const uint32_t*)(uintptr_t)0x00371300u;
*(uint32_t*)(self + 0x10) = *(const uint32_t*)(uintptr_t)0x003712FCu;
*(uint32_t*)(self + 0x14) = *(const uint32_t*)((const uint8_t*)arg1 + 4);
*(uint32_t*)(self + 0x18) = arg3;
*(uint32_t*)(self + 0x1c) = arg4;
*(void**)(self + 0x20) = arg2;
{
    uint8_t* n1 = self + 0x24;
    *(void**)(self + 0x24) = n1;
    *(void**)(self + 0x28) = n1;
    *(uint32_t*)(self + 0x2c) = 0u;
    *(uint32_t*)(self + 0x30) = 0xFFFFFFFFu;
    *(uint32_t*)(self + 0x34) = 0u;
    *(uint32_t*)(self + 0x38) = 0u;
}
{
    uint8_t* n2 = self + 0x3c;
    *(void**)(self + 0x3c) = n2;
    *(void**)(self + 0x40) = n2;
    *(uint32_t*)(self + 0x44) = 0u;
    *(uint32_t*)(self + 0x48) = 0xFFFFFFFFu;
    *(uint8_t*)(self + 0x4c) = arg5;
}
{
    void* sub = FUN_0036e43c((void*)(self + 0x50));
    *(uint32_t*)((uint8_t*)sub + 0x1c) = 4u;
}
if (arg6 != 0) {
    *(uint32_t*)(self + 0x6c) = 5u;
}
{
    void* guard = (void*)0;
    uint32_t flags = *(uint32_t*)(self + 0x6c);
    if ((flags & 1u) != 0u) {
        guard = (void*)(self + 0x50);
        FUN_0036e348(guard);
    }
    *(uint32_t*)(self + 0x30) = 0x34u;
    *(uint32_t*)(self + 0x48) = 8u;
    if (arg2 != (void*)0) {
        uint8_t* p3 = (uint8_t*)arg2;
        void* guard2 = (void*)0;
        uint32_t p3flags = *(uint32_t*)(p3 + 0x6c);
        if ((p3flags & 1u) != 0u) {
            guard2 = (void*)(p3 + 0x50);
            FUN_0036e348(guard2);
        }
        {
            uint8_t* list = p3 + 0x24;
            uint32_t off = *(uint32_t*)(list + 0x0c);
            FUN_003732b0((void*)list, (void*)((uintptr_t)self + (uintptr_t)off));
            *(uint32_t*)(list + 8) = *(uint32_t*)(list + 8) + 1u;
        }
        if (guard2 != (void*)0) {
            FUN_0036e434(guard2);
        }
    }
    if (guard != (void*)0) {
        FUN_0036e434(guard);
    }
}
return (void*)self;
}
