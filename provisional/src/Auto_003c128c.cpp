// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_00105500(uint32_t size, void* allocator);
void* FUN_00354664(void* obj, uint16_t value, void* allocator);
void* FUN_001089d0(void* allocator, uint32_t size);
extern "C" void Auto_003c128c(void* arg0, uint32_t arg1, uint16_t arg2, void* arg3) __asm__("Auto_003c128c");
extern "C" void Auto_003c128c(void* arg0, uint32_t arg1, uint16_t arg2, void* arg3) {
uint8_t* self = (uint8_t*)arg0;
uint32_t count = arg1;
uint16_t value = arg2;
void* allocator = arg3;

*(void**)(self + 12) = allocator;
*(uint32_t*)(self + 4) = count;

void* obj = FUN_00105500(0x10u, allocator);
if (obj != 0) {
    obj = FUN_00354664(obj, value, allocator);
}
*(void**)(self + 0) = obj;

void* arr = FUN_001089d0(allocator, count * 12u);
*(void**)(self + 8) = arr;
if (arr == 0) {
    *(uint32_t*)(self + 4) = 0;
    return;
}

for (uint32_t i = 0; i < count; i++) {
    uint8_t* baseArr = (uint8_t*)*(void**)(self + 8);
    uint32_t elemOffset = i * 12u;
    *(uint32_t*)(baseArr + elemOffset + 4) = 0;

    void* elem = FUN_00105500(0x10u, allocator);
    if (elem != 0) {
        elem = FUN_00354664(elem, value, allocator);
    }

    uint8_t* baseArr2 = (uint8_t*)*(void**)(self + 8);
    *(void**)(baseArr2 + elemOffset) = elem;
    if (elem == 0) {
        *(uint32_t*)(self + 4) = i;
        return;
    }
}
}
