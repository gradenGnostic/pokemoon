// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
int32_t FUN_0029e700(void* arg0, void* arg1, const void* arg2);
void FUN_001074bc(int32_t arg0, int32_t arg1, int32_t arg2);
void FUN_002a02e8(void* arg0, void* arg1);
void* FUN_00358160(void* arg0, uint32_t arg1, uint32_t arg2);
extern const uint8_t DAT_003516e0;
extern "C" void Auto_003515a8(void* arg0, void* arg1, void* arg2, uint16_t arg3) __asm__("Auto_003515a8");
extern "C" void Auto_003515a8(void* arg0, void* arg1, void* arg2, uint16_t arg3) {
uint8_t* self = (uint8_t*)arg0;
uint16_t idx = *(uint16_t*)(self + 0xA);
uint8_t* entry = *(uint8_t**)(self + 4) + ((uint32_t)idx * 32u);
uint8_t* p3 = (uint8_t*)arg2;
void* allocator = *(void**)((uint8_t*)arg1 + 4);

*(void**)(entry + 4) = p3;
*(void**)(entry + 8) = p3 + 4;

uint32_t count = *(uint32_t*)p3;
uint32_t off = 4u + count * 64u;
uint8_t* p = p3 + off;
*(void**)(entry + 0xC) = p;

uint32_t val = *(uint32_t*)p;
off = off + val * 32u;
off = (off + 0x83u) & ~0x7Fu;
void* aligned = p3 + off;

if (FUN_0029e700(*(void**)(entry + 0x10), aligned, &DAT_003516e0) == 0) {
    FUN_001074bc(0, 0, 0);
}

FUN_002a02e8(*(void**)(self + 0), *(void**)(entry + 0x10));

if (count != 0u) {
    uint32_t* arr = (uint32_t*)FUN_00358160(allocator, count * 4u, 4u);
    *(void**)(entry + 0x14) = arr;
    for (uint32_t i = 0u; i < count; i++) {
        arr[i] = 0u;
    }
}

uint16_t p4 = (uint16_t)arg3;
*(uint16_t*)(entry + 0x1C) = p4;
if (p4 != 0u) {
    *(void**)(entry + 0x18) = FUN_00358160(allocator, (uint32_t)p4 * 4u, 4u);
    *(uint16_t*)(entry + 0x1E) = 0u;
}
}
