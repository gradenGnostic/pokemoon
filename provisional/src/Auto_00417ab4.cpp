// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_004b4968(uint32_t size, void* context, uint32_t align);
void* FUN_00100050(void* elements, const void* param, uint32_t elem_size, uint32_t count);
void FUN_00365294(void* arg0, const void* param, void* self);
extern "C" void Auto_00417ab4(void* arg0) __asm__("Auto_00417ab4");
extern "C" void Auto_00417ab4(void* arg0) {
uint8_t* self = (uint8_t*)arg0;
void* field20 = *(void**)(self + 0x20);
uint8_t* cc;
uint32_t count;
void* mem;
void* elements;
uint8_t* srcList;
uint8_t* dstArr;
uint32_t i;
if (field20 == 0) {
    return;
}
cc = *(uint8_t**)(self + 0xcc);
if (cc == 0) {
    return;
}
count = *(uint32_t*)(cc + 0x0c);
if (count == 0) {
    return;
}
mem = FUN_004b4968(8u + count * 44u, *(void**)(self + 0x28), 8u);
elements = 0;
if (mem != 0) {
    uint8_t* base = (uint8_t*)mem;
    *(uint32_t*)base = 0x2cu;
    *(uint32_t*)(base + 4u) = count;
    elements = FUN_00100050(base + 8u, (const void*)0x004174C8u, 0x2cu, count);
}
*(void**)(self + 0xd4) = elements;
srcList = *(uint8_t**)(*(uint8_t**)(self + 0xcc) + 8u);
for (i = 0u; i < count; i++) {
    uint8_t* srcEntry = *(uint8_t**)(srcList + i * 0x90u + 8u);
    *(uint8_t**)((uint8_t*)*(void**)(self + 0xd4) + i * 0x2cu) = srcEntry;
}
dstArr = *(uint8_t**)(self + 0xd4);
if (dstArr != 0) {
    uint32_t count2 = *(uint32_t*)(*(uint8_t**)(self + 0xcc) + 0x0cu);
    for (i = 0u; i < count2; i++) {
        uint8_t* d = dstArr + i * 0x2cu;
        uint8_t* sPtr = *(uint8_t**)d;
        if (sPtr == 0) {
            continue;
        }
        *(uint32_t*)(d + 0x04u) = *(uint32_t*)(sPtr + 0x20u);
        *(uint32_t*)(d + 0x08u) = *(uint32_t*)(sPtr + 0x24u);
        *(uint32_t*)(d + 0x0Cu) = *(uint32_t*)(sPtr + 0x28u);
        *(uint32_t*)(d + 0x10u) = *(uint32_t*)(sPtr + 0x2Cu);
        *(uint32_t*)(d + 0x14u) = *(uint32_t*)(sPtr + 0x30u);
        *(uint32_t*)(d + 0x18u) = *(uint32_t*)(sPtr + 0x34u);
        *(uint32_t*)(d + 0x1Cu) = *(uint32_t*)(sPtr + 0x38u);
        *(uint32_t*)(d + 0x20u) = *(uint32_t*)(sPtr + 0x3Cu);
        *(uint32_t*)(d + 0x24u) = *(uint32_t*)(sPtr + 0x40u);
        *(uint32_t*)(d + 0x28u) = *(uint32_t*)(sPtr + 0x44u);
    }
}
FUN_00365294(*(void**)(self + 0x20), (const void*)0x004175B4u, self);
return;
}
