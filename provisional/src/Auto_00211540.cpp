// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void sub_0017b890(void*, void*);
void sub_0017ac28(void*, void*);
void* sub_00190d9c(uint32_t);
void sub_0017b9dc(void*);
extern "C" void Auto_00211540(void* arg0, uint32_t* arg1) __asm__("Auto_00211540");
extern "C" void Auto_00211540(void* arg0, uint32_t* arg1) {
uint8_t* self = (uint8_t*)arg0;
uint8_t* ctx = (uint8_t*)arg1;
void* sentinel = *(void**)(self + 0x1b8);
void* node = *(void**)sentinel;
while (node != sentinel) {
    uint8_t buf[0x6c];
    sub_0017b890(buf, (uint8_t*)node + 0x10);
    sub_0017ac28(buf, *(void**)((uint8_t*)node + 0x78));
    void* n;
    void** freeHead = (void**)(ctx + 4);
    n = *freeHead;
    if (n) {
        *freeHead = *(void**)n;
    } else {
        void** curP = (void**)(ctx + 8);
        void** endP = (void**)(ctx + 12);
        if (*curP == *endP) {
            void* oldBlock = *(void**)ctx;
            uint32_t oldCap = oldBlock ? *(uint32_t*)((uint8_t*)oldBlock + 4) : 0u;
            uint32_t newCap = oldCap ? (oldCap + (oldCap >> 1) + (oldCap >> 3)) : 0x20u;
            if (oldCap + 0x20u > newCap) newCap = oldCap + 0x20u;
            void* block = sub_00190d9c(0xc);
            void* data = sub_00190d9c(newCap * 0x70u);
            *(void**)((uint8_t*)block + 8) = data;
            *(void**)block = oldBlock;
            *(uint32_t*)((uint8_t*)block + 4) = newCap;
            *(void**)ctx = block;
            *curP = data;
            *endP = (uint8_t*)data + (uintptr_t)newCap * 0x70u;
        }
        n = *curP;
        *curP = (uint8_t*)n + 0x70;
    }
    if ((uintptr_t)n + 8u != 0u) sub_0017b890((uint8_t*)n + 8, buf);
    void* link = *(void**)(ctx + 0x10);
    *(void**)n = link;
    void* oldNext = *(void**)((uint8_t*)link + 4);
    *(void**)((uint8_t*)n + 4) = oldNext;
    *(void**)oldNext = n;
    *(void**)((uint8_t*)link + 4) = n;
    *(uint32_t*)(ctx + 0x14) = *(uint32_t*)(ctx + 0x14) + 1u;
    node = *(void**)node;
    sub_0017b9dc(buf);
}
}
