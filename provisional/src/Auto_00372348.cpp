// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_0049cb00(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3);
void FUN_003732cc(void* arg0);
void FUN_003732b0(void* arg0, void* arg1);
void FUN_003726b8(void* arg0);
extern "C" void* Auto_00372348(uint8_t* arg0, uint32_t arg1, uint32_t arg2) __asm__("Auto_00372348");
extern "C" void* Auto_00372348(uint8_t* arg0, uint32_t arg1, uint32_t arg2) {
uint8_t* self = arg0;
uint32_t size = arg1;
uint32_t align = arg2;
void* blockv = FUN_0049cb00((void*)self, size, align, (uint32_t)*(uint8_t*)(self + 0x70));
if (blockv == 0) return 0;
uint8_t* block = (uint8_t*)blockv;
uint32_t c = *(uint32_t*)(block + 0xc);
uintptr_t base_ptr = (uintptr_t)(block + c + 0x10);
uintptr_t aligned = (base_ptr + (uintptr_t)align - 1) & ~((uintptr_t)align - 1);
uint32_t offset = (uint32_t)(aligned - base_ptr);
uint32_t remaining = *(uint32_t*)(block + 8) - (size + offset);
*(uint32_t*)(block + 0xc) = offset;
if (remaining != 0) {
    *(uint32_t*)(block + offset + 0xc) = (uint32_t)((uintptr_t)block + 1);
}
*(uint32_t*)(block + 8) = size;
FUN_003732cc((void*)(*(uintptr_t*)(self + 0x80) + (uintptr_t)block));
*(uint32_t*)(self + 0x7c) = *(uint32_t*)(self + 0x7c) - 1;
FUN_003732b0((void*)(self + 0x84), (void*)(*(uintptr_t*)(self + 0x90) + (uintptr_t)block));
*(uint32_t*)(self + 0x8c) = *(uint32_t*)(self + 0x8c) + 1;
if (remaining > 0x10) {
    uint8_t* p = block + *(uint32_t*)(block + 0xc) + 0x10 + size;
    if (p != 0) {
        *(uint32_t*)(p + 0) = 0;
        *(uint32_t*)(p + 4) = 0;
        *(uint32_t*)(p + 8) = 0;
        *(uint32_t*)(p + 12) = 0;
    }
    *(uint32_t*)(p + 8) = remaining - 0x10;
    FUN_003726b8((void*)self);
} else {
    if (remaining != 0) {
        *(uint32_t*)(block + 8) = size + remaining;
    }
}
return (void*)block;
}
