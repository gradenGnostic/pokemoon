// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_001ba498(void* arg0);
void FUN_00190d74(void* arg0);
void* FUN_00233580(void* arg0);
void FUN_002302d8(void* arg0);
uint32_t FUN_00543010(void* arg0);
extern "C" void Auto_001b5a50(void* arg0, int32_t arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_001b5a50");
extern "C" void Auto_001b5a50(void* arg0, int32_t arg1, uint32_t arg2, uint32_t arg3) {
uint8_t* self = (uint8_t*)arg0;
*(uint32_t*)(self + 0) = *(uint32_t*)(uintptr_t)0x001B5BC0u;
uint8_t* flagPtr = *(uint8_t**)(uintptr_t)0x001B5BC4u;
if (*flagPtr != 0) {
    self[0x70] = 0;
} else {
    uint8_t* gA = *(uint8_t**)(uintptr_t)0x001B5BCCu;
    uint8_t* gB = *(uint8_t**)(uintptr_t)0x001B5BC8u;
    uint8_t* gC = *(uint8_t**)(uintptr_t)0x001B5BD0u;
    uint32_t* slot;
    if (*gA == 0) {
        slot = (uint32_t*)(gB + 0x0C);
    } else {
        uint32_t idx = FUN_00543010(*(void**)gC);
        if (idx == 0) {
            slot = (uint32_t*)(gB + 0x0C);
        } else {
            slot = (uint32_t*)(*(uint8_t**)(gB + 8) + idx * 4);
        }
    }
    if (*(void**)slot == (void*)self) {
        if (*gA != 0) {
            uint32_t idx2 = FUN_00543010(*(void**)gC);
            if (idx2 != 0) {
                uint32_t* slot2 = (uint32_t*)(*(uint8_t**)(gB + 8) + idx2 * 4);
                *slot2 = 0;
            } else {
                *(uint32_t*)(gB + 0x0C) = 0;
            }
        } else {
            *(uint32_t*)(gB + 0x0C) = 0;
        }
    }
}
{
    uint8_t* ret = (uint8_t*)FUN_001ba498((void*)(self + 0x64));
    uint8_t* list = ret - 0x18;
    uint8_t* sentinel = *(uint8_t**)(list + 0x10);
    if (sentinel != 0) {
        uint8_t* cur = *(uint8_t**)sentinel;
        while (cur != sentinel) {
            uint8_t* next = *(uint8_t**)cur;
            uint8_t* prev = *(uint8_t**)(cur + 4);
            *(uint8_t**)prev = next;
            *(uint8_t**)(next + 4) = prev;
            *(uint32_t*)(list + 0x14) = *(uint32_t*)(list + 0x14) - 1;
            *(uint8_t**)cur = *(uint8_t**)(list + 0x04);
            *(uint8_t**)(list + 0x04) = cur;
            cur = next;
        }
        {
            uint8_t* freeHead = *(uint8_t**)(list + 0x04);
            *(uint8_t**)sentinel = freeHead;
            *(uint8_t**)(list + 0x04) = sentinel;
            void* block = *(void**)list;
            while (block != 0) {
                void* nextBlock = *(void**)block;
                *(void**)list = nextBlock;
                FUN_00190d74(*(void**)((uint8_t*)block + 8));
                FUN_00190d74(block);
                block = *(void**)list;
            }
            *(uint32_t*)(list + 0x04) = 0;
            *(uint32_t*)(list + 0x08) = 0;
            *(uint32_t*)(list + 0x0C) = 0;
        }
    }
    {
        void* sub = FUN_00233580((void*)(list - 0x10));
        FUN_002302d8((void*)((uint8_t*)sub - 0x3C));
    }
}
}
