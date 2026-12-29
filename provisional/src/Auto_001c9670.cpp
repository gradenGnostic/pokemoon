// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void sub_002feaa8(void* arg0);
extern "C" void* Auto_001c9670(void* arg0) __asm__("Auto_001c9670");
extern "C" void* Auto_001c9670(void* arg0) {
uint8_t* self = (uint8_t*)arg0;
uint8_t* sentinel = *(uint8_t**)(self + 0x14);
if (sentinel != 0) {
    uint8_t* node = *(uint8_t**)sentinel;
    while (node != sentinel) {
        uint8_t* curSentinel = *(uint8_t**)(self + 0x14);
        if (node == curSentinel) {
            node = curSentinel;
        } else {
            uint8_t* next = *(uint8_t**)node;
            uint8_t* prev = *(uint8_t**)(node + 4);
            *(uint8_t**)prev = next;
            *(uint8_t**)(next + 4) = prev;
            *(int32_t*)(self + 0x18) = *(int32_t*)(self + 0x18) - 1;
            void (*vfn)(void*) = *(void (**)(void*))(*(uint8_t**)(node + 8));
            vfn((void*)(node + 8));
            uint8_t* freeHead = *(uint8_t**)(self + 8);
            *(uint8_t**)node = freeHead;
            *(uint8_t**)(self + 8) = node;
            node = next;
            continue;
        }
    }

    uint8_t* listEnd = *(uint8_t**)(self + 0x14);
    uint8_t* freeHead2 = *(uint8_t**)(self + 8);
    *(uint8_t**)listEnd = freeHead2;
    *(uint8_t**)(self + 8) = listEnd;

    uint8_t* cur = *(uint8_t**)(self + 4);
    while (cur != 0) {
        uint8_t* nextCur = *(uint8_t**)cur;
        *(uint8_t**)(self + 4) = nextCur;
        uint8_t* payload = *(uint8_t**)(cur + 8);
        if (payload != 0) {
            uint8_t* pbase = payload - 8;
            void (*dfn)(void*) = *(void (**)(void*))pbase;
            if (dfn != 0) {
                dfn((void*)pbase);
            } else {
                sub_002feaa8((void*)pbase);
            }
        }
        {
            uint8_t* nbase = cur - 8;
            void (*ndfn)(void*) = *(void (**)(void*))nbase;
            if (ndfn != 0) {
                ndfn((void*)nbase);
            } else {
                sub_002feaa8((void*)nbase);
            }
        }
        cur = *(uint8_t**)(self + 4);
    }

    *(uint8_t**)(self + 8) = 0;
    *(uint8_t**)(self + 0xC) = 0;
    *(uint8_t**)(self + 0x10) = 0;
}
return arg0;
}
