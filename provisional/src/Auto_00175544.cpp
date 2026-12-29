// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint8_t DAT_001755f8;
extern uint8_t DAT_001755fc;
void FUN_001758f8(void* arg0, uint32_t arg1);
void* FUN_00175200(void* arg0, void* arg1);
void* FUN_001750e0(void* arg0, void* arg1);
void* FUN_00175138(void* arg0, void* arg1);
extern "C" void* Auto_00175544(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4) __asm__("Auto_00175544");
extern "C" void* Auto_00175544(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4) {
uint8_t* self = (uint8_t*)arg0;
*(uint32_t*)(self + 0x00) = arg1;
*(uint32_t*)(self + 0x20) = (arg4 & 0xFFu);
*(uint32_t*)(self + 0x18) = arg2;
*(uint32_t*)(self + 0x1C) = arg3;
FUN_001758f8(self + 0x0C, 4u);
if (DAT_001755f8 == 0) {
    FUN_001758f8(&DAT_001755fc, 4u);
    DAT_001755f8 = 1;
}
void* base = &DAT_001755fc;
void* result = base;
void* it = 0;
for (;;) {
    it = FUN_00175200(base, it);
    if (it == 0) {
        break;
    }
    uintptr_t start = (uintptr_t)*(uint32_t*)((uint8_t*)it + 0x18);
    uintptr_t self_addr = (uintptr_t)self;
    if (start > self_addr) {
        continue;
    }
    uintptr_t end = (uintptr_t)*(uint32_t*)((uint8_t*)it + 0x1C);
    if (self_addr >= end) {
        continue;
    }
    void* cmp = FUN_001750e0((uint8_t*)it + 0x0C, arg0);
    if (cmp == 0) {
        cmp = it;
    }
    result = (uint8_t*)cmp + 0x0C;
    break;
}
return FUN_00175138(result, arg0);
}
