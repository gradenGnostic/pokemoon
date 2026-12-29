// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" uint8_t *FUN_00245a60(void);
extern "C" uint32_t FUN_001be8f0(void);
extern "C" void FUN_001c7760(uint32_t arg0, void *arg1);
extern "C" void *FUN_0023345c(void *arg0, void *arg1);
extern "C" uint8_t *FUN_001bb798(uint32_t arg0);
extern "C" void FUN_001824ac(const void *arg0, uint32_t arg1, const void *arg2, uint32_t arg3);
extern "C" void FUN_00233580(void *arg0);
extern uint8_t PTR_001f0534[];
extern uint8_t PTR_001f0538[];
extern uint8_t PTR_001f053c[];
extern uint8_t PTR_001f0540[];
extern uint8_t PTR_001f0544[];
extern uint8_t PTR_001f0548[];
extern "C" int32_t Auto_001f03c4(void* arg0, int32_t arg1) __asm__("Auto_001f03c4");
extern "C" int32_t Auto_001f03c4(void* arg0, int32_t arg1) {
typedef void (*FnVoidPtr)(void *);
typedef int32_t (*FnIntPtr)(void *);
typedef int32_t (*FnIntPtrU32)(void *, uint32_t);

uint8_t *self = (uint8_t *)arg0;
uint8_t *lockBase = FUN_00245a60() + 0x50;
((FnVoidPtr)(uintptr_t)(*(uintptr_t *)(*(uintptr_t *)lockBase + 8)))(lockBase);

if (*(uint32_t *)(self + 0x24) != 0) {
    uint8_t *sentinel = *(uint8_t **)(self + 0x20);
    uint8_t *listMeta = self + 0x10;
    uint8_t *node = *(uint8_t **)sentinel;
    if (node != sentinel) {
        do {
            uint32_t key = *(uint32_t *)(node + 8);
            uint8_t *next = *(uint8_t **)node;
            if (key == (uint32_t)arg1) {
                uint8_t *cursor = *(uint8_t **)(listMeta + 0x10);
                if (node != cursor) {
                    uint8_t *prev = *(uint8_t **)(node + 4);
                    *(uint8_t **)prev = next;
                    *(uint8_t **)(next + 4) = prev;
                    *(uint32_t *)(listMeta + 0x14) = *(uint32_t *)(listMeta + 0x14) - 1;
                    uint8_t *freeHead = *(uint8_t **)(listMeta + 4);
                    *(uint8_t **)node = freeHead;
                    *(uint8_t **)(listMeta + 4) = node;
                }
            }
            node = next;
        } while (node != sentinel);

        if (*(uint32_t *)(self + 0x24) == 0) {
            uint32_t v0 = FUN_001be8f0();
            FUN_001c7760(v0, self);

            uint8_t stackObj[20];
            uint32_t tmp = *(uint32_t *)(PTR_001f0534 + 4);
            FUN_0023345c(stackObj, &tmp);
            *(uintptr_t *)stackObj = (uintptr_t)PTR_001f0538;
            uint8_t *field4 = *(uint8_t **)(stackObj + 4);
            uint8_t *resultPtr;
            if (field4 != 0) {
                uint8_t *p = FUN_001bb798(*(uint32_t *)(field4 + 0x58) >> 0x16);
                int32_t r = ((FnIntPtrU32)(uintptr_t)(*(uintptr_t *)(*(uintptr_t *)p + 0x40)))(p, *(uint32_t *)(PTR_001f053c + 0x78));
                if (r != 0) {
                    resultPtr = *(uint8_t **)(stackObj + 4);
                } else {
                    FUN_001824ac(PTR_001f0544, 0xE3u, PTR_001f0548, 0);
                    resultPtr = (uint8_t *)0;
                }
            } else {
                FUN_001824ac(PTR_001f0544, 0xDCu, PTR_001f0540, 0);
                resultPtr = (uint8_t *)0;
            }
            *(uint32_t *)(resultPtr + 0x80) = 0;
            FUN_00233580(stackObj);
        }
    }
}

return ((FnIntPtr)(uintptr_t)(*(uintptr_t *)(*(uintptr_t *)lockBase + 12)))(lockBase);
}
