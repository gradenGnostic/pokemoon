// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* PTR_001F4F5C;
extern void* PTR_001F4F60;
extern uint8_t DAT_001F4F64;
extern void** PTR_001F4F68;
extern "C" uint32_t FUN_00543010(void* arg0);
extern "C" void FUN_001f4abc(void* arg0, uint32_t arg1);
extern "C" void FUN_00190d74(void* arg0);
extern "C" void* FUN_002302d8(void* arg0);
extern "C" void* Auto_001f4e24(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_001f4e24");
extern "C" void* Auto_001f4e24(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) {
uint8_t* self = (uint8_t*)arg0;
*(void**)self = PTR_001F4F5C;
uint8_t* g = (uint8_t*)PTR_001F4F60;
if (DAT_001F4F64 == 0) {
    *(uint32_t*)(g + 0x0C) = 0;
} else {
    uint32_t idx = FUN_00543010(*PTR_001F4F68);
    if (idx == 0) {
        *(uint32_t*)(g + 0x0C) = 0;
    } else {
        uint32_t* table = *(uint32_t**)(g + 8);
        table[idx] = 0;
    }
}
while (*(void**)(self + 0x54) != 0) {
    FUN_001f4abc(arg0, 1);
}
uint8_t* sub = self + 0x40;
void* sentinel = *(void**)(sub + 0x10);
if (sentinel != 0) {
    void* cur = *(void**)sentinel;
    while (cur != sentinel) {
        void* next = *(void**)cur;
        void* prev = *(void**)((uint8_t*)cur + 4);
        *(void**)prev = next;
        *(void**)((uint8_t*)next + 4) = prev;
        *(uint32_t*)(sub + 0x14) = *(uint32_t*)(sub + 0x14) - 1;
        void* freeList = *(void**)(sub + 4);
        *(void**)cur = freeList;
        *(void**)(sub + 4) = cur;
        cur = next;
    }
    void* s = *(void**)(sub + 0x10);
    void* freeList2 = *(void**)(sub + 4);
    *(void**)s = freeList2;
    *(void**)(sub + 4) = s;
    void* it = *(void**)sub;
    while (it != 0) {
        void* nextIt = *(void**)it;
        *(void**)sub = nextIt;
        FUN_00190d74(*(void**)((uint8_t*)it + 8));
        FUN_00190d74(it);
        it = *(void**)sub;
    }
    *(uint32_t*)(sub + 4) = 0;
    *(uint32_t*)(sub + 8) = 0;
    *(uint32_t*)(sub + 0x0C) = 0;
}
return FUN_002302d8(arg0);
}
