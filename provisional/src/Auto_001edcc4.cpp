// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_001ed9d4(void* arg0);
void* FUN_00236f84(void* arg0);
void FUN_002feaa8(void* arg0);
extern uint32_t DAT_001ede00;
extern uint32_t DAT_001ede04;
extern uint32_t DAT_001ede08;
extern "C" void* Auto_001edcc4(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_001edcc4");
extern "C" void* Auto_001edcc4(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) {
uint8_t* self = (uint8_t*)arg0;
*(uint32_t*)self = DAT_001ede00;
FUN_001ed9d4((void*)self);
uint8_t* sub = self + 0x20;
uint32_t anchor = *(uint32_t*)(sub + 0x10);
if (anchor != 0) {
    uint32_t cur = *(uint32_t*)(uintptr_t)anchor;
    while (cur != anchor) {
        uint32_t node = cur;
        uint32_t next = *(uint32_t*)(uintptr_t)node;
        uint32_t prev = *(uint32_t*)((uintptr_t)node + 4);
        *(uint32_t*)(uintptr_t)prev = next;
        *(uint32_t*)((uintptr_t)next + 4) = prev;
        *(uint32_t*)(sub + 0x14) = *(uint32_t*)(sub + 0x14) - 1;
        uint32_t free_head = *(uint32_t*)(sub + 4);
        *(uint32_t*)(uintptr_t)node = free_head;
        *(uint32_t*)(sub + 4) = node;
        cur = next;
    }
    uint32_t anchor2 = *(uint32_t*)(sub + 0x10);
    uint32_t free_head2 = *(uint32_t*)(sub + 4);
    *(uint32_t*)(uintptr_t)anchor2 = free_head2;
    *(uint32_t*)(sub + 4) = anchor2;
    uint32_t head = *(uint32_t*)sub;
    while (head != 0) {
        uint8_t* nodep = (uint8_t*)(uintptr_t)head;
        uint32_t nextn = *(uint32_t*)nodep;
        *(uint32_t*)sub = nextn;
        uint32_t inner = *(uint32_t*)(nodep + 8);
        if (inner != 0) {
            uint8_t* ibase = (uint8_t*)(uintptr_t)inner - 8;
            uint32_t dtor = *(uint32_t*)ibase;
            if (dtor != 0) {
                ((void (*)(void*))(uintptr_t)dtor)((void*)ibase);
            } else {
                FUN_002feaa8((void*)ibase);
            }
        }
        uint8_t* nbase = nodep - 8;
        uint32_t dtor2 = *(uint32_t*)nbase;
        if (dtor2 != 0) {
            ((void (*)(void*))(uintptr_t)dtor2)((void*)nbase);
        } else {
            FUN_002feaa8((void*)nbase);
        }
        head = *(uint32_t*)sub;
    }
    *(uint32_t*)(sub + 4) = 0;
    *(uint32_t*)(sub + 8) = 0;
    *(uint32_t*)(sub + 0x0c) = 0;
}
*(uint32_t*)self = DAT_001ede04;
if (*(uint32_t*)(self + 0x1c) != 0) {
    *(uint32_t*)(self + 0x1c) = 0;
}
uint8_t* p = (uint8_t*)FUN_00236f84((void*)(self + 0x0c));
uint8_t* ret = p - 0x0c;
*(uint32_t*)ret = DAT_001ede08;
*(uint32_t*)(ret + 4) = 0;
return (void*)ret;
}
