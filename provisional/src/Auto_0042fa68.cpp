// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_00105500(uint32_t size, void* heapCtx);
void* FUN_003E521C(void* obj, void* heapCtx);
void* FUN_004B4968(uint32_t size, void* heapCtx);
void* FUN_00358174(void* arg0, int32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4, const void* name);
extern "C" void Auto_0042fa68(void* arg0, void* arg1, void* arg2) __asm__("_ZN8PokeTool15PokeModelSystem19CreatePokeModelHeapEPN4gfl24heap11CtrHeapBaseEPKNS0_10HeapOptionE");
extern "C" void Auto_0042fa68(void* arg0, void* arg1, void* arg2) {
uint8_t* self = (uint8_t*)arg0;
uint8_t* p2 = (uint8_t*)arg2;
void* heapCtx = *(void**)(self + 0x04);

void* obj = FUN_00105500(0x2Cu, heapCtx);
if (obj != 0) {
    obj = FUN_003E521C(obj, heapCtx);
}
*(void**)(self + 0x0C) = obj;

int32_t count = *(int32_t*)(self + 0x10);
*(void**)(self + 0x64) = FUN_004B4968((uint32_t)count, heapCtx);
*(void**)(self + 0x5C) = FUN_004B4968((uint32_t)count * 4u, heapCtx);
*(void**)(self + 0x60) = FUN_004B4968((uint32_t)count * 4u, heapCtx);

uint32_t heapSize = *(uint32_t*)(p2 + 4);
if (heapSize == 0) {
    heapSize = (p2[1] != 0) ? 0x800000u : 0x340000u;
}

uint8_t name[16];
const uint8_t tmpl[16] = {'P','o','k','e','M','o','d','e','l','0',0,0,0,0,0,0};
for (int n = 0; n < 16; ++n) {
    name[n] = tmpl[n];
}

for (int32_t i = 0; i < count; ++i) {
    name[9] = (uint8_t)(i + 0x30);
    ((uint8_t*)*(void**)(self + 0x64))[i] = 0;
    ((void**)*(void**)(self + 0x5C))[i] = FUN_00358174(arg1, -1, heapSize, 0u, 0u, (const void*)name);
    if (p2[3] == 0) {
        ((void**)*(void**)(self + 0x60))[i] = 0;
    } else {
        void* c = *(void**)(self + 0x0C);
        void* (*fn)(void*, void*, uint32_t, uint32_t) = (void* (*)(void*, void*, uint32_t, uint32_t))(*(void**)((uint8_t*)*(void**)c + 0x14));
        ((void**)*(void**)(self + 0x60))[i] = fn(c, *(void**)(p2 + 8), 0x60000u, 0x80u);
    }
}
}
