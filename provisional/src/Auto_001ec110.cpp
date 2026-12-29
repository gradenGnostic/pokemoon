// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* DAT_001ec254;
void* FUN_0058a81c(void* arg0);
void FUN_0017a54c(void* arg0);
void FUN_00190d74(void* arg0);
extern "C" void* Auto_001ec110(void* arg0) __asm__("Auto_001ec110");
extern "C" void* Auto_001ec110(void* arg0) {
uint8_t* self = (uint8_t*)arg0;
*(void**)self = DAT_001ec254;
while (*(uint32_t*)(self + 0x18) != 0) {
    uint8_t* head = *(uint8_t**)(self + 0x14);
    uint8_t* node = *(uint8_t**)head;
    void* payload = *(void**)(node + 8);
    if (payload != 0) {
        uint8_t* adjusted = (uint8_t*)FUN_0058a81c((void*)((uint8_t*)payload + 4));
        FUN_0017a54c((void*)(adjusted - 4));
    }
    {
        uint8_t* listHead = *(uint8_t**)(self + 0x14);
        uint8_t* curNode = *(uint8_t**)listHead;
        if (curNode != listHead) {
            uint8_t* next = *(uint8_t**)curNode;
            uint8_t* prev = *(uint8_t**)(curNode + 4);
            *(uint8_t**)prev = next;
            *(uint8_t**)(next + 4) = prev;
            *(uint32_t*)(self + 0x18) = *(uint32_t*)(self + 0x18) - 1;
            uint8_t* freeList = *(uint8_t**)(self + 8);
            *(uint8_t**)curNode = freeList;
            *(uint8_t**)(self + 8) = curNode;
        }
    }
}
{
    uint8_t* s = self + 4;
    uint8_t* head = *(uint8_t**)(s + 0x10);
    if (head != 0) {
        uint8_t* cur = *(uint8_t**)head;
        while (cur != head) {
            uint8_t* node = cur;
            uint8_t* next = *(uint8_t**)node;
            uint8_t* prev = *(uint8_t**)(node + 4);
            *(uint8_t**)prev = next;
            *(uint8_t**)(next + 4) = prev;
            *(uint32_t*)(s + 0x14) = *(uint32_t*)(s + 0x14) - 1;
            uint8_t* freeList = *(uint8_t**)(s + 4);
            *(uint8_t**)node = freeList;
            *(uint8_t**)(s + 4) = node;
            cur = next;
        }
        {
            uint8_t* headNode = *(uint8_t**)(s + 0x10);
            uint8_t* freeList = *(uint8_t**)(s + 4);
            *(uint8_t**)headNode = freeList;
            *(uint8_t**)(s + 4) = headNode;
        }
        {
            uint8_t* block = *(uint8_t**)s;
            while (block != 0) {
                uint8_t* nextBlock = *(uint8_t**)block;
                *(uint8_t**)s = nextBlock;
                FUN_00190d74(*(void**)(block + 8));
                FUN_00190d74((void*)block);
                block = *(uint8_t**)s;
            }
        }
        *(uint32_t*)(s + 4) = 0;
        *(uint32_t*)(s + 8) = 0;
        *(uint32_t*)(s + 0xC) = 0;
    }
}
return arg0;
}
