// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_0053e534(void*, uint8_t*);
void* FUN_00240c90(void*, void*);
void* FUN_00240ce4(void*, void*);
extern "C" void* Auto_00242f50(void* arg0, void* arg1) __asm__("Auto_00242f50");
extern "C" void* Auto_00242f50(void* arg0, void* arg1) {
uint8_t tag;
uint32_t obj[4];

tag = 0xFF;
FUN_0053e534(arg0, &tag);

if (tag == 0) {
    uint32_t value;
    uint8_t* base = (uint8_t*)(uintptr_t)*(uint32_t*)((uint8_t*)arg0 + 8);
    uint32_t cur = *(uint32_t*)((uint8_t*)arg0 + 0x0C);
    uint32_t limit = *(uint32_t*)(base + 0x10);
    if ((limit - cur) < 4) {
        ((uint8_t*)arg0)[4] = 1;
        value = 0;
    } else {
        uint8_t* p = (uint8_t*)(uintptr_t)(*(uint32_t*)(base + 0x18) + *(uint32_t*)(base + 0x0C) + cur);
        uint32_t w = *(uint32_t*)p;
        value = (w & 0x00FFFFFFu) | ((uint32_t)p[3] << 24);
        *(uint32_t*)((uint8_t*)arg0 + 0x0C) = cur + 4;
    }
    return FUN_00240ce4(arg1, FUN_00240c90((void*)obj, &value));
}

if (tag == 1) {
    uint32_t lit = *(uint32_t*)(uintptr_t)0x00243054u;
    return FUN_00240ce4(arg1, FUN_00240c90((void*)obj, &lit));
}

{
    uint32_t lit = *(uint32_t*)(uintptr_t)0x00243050u;
    return FUN_00240ce4(arg1, FUN_00240c90((void*)obj, &lit));
}
}
