// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_002feaa8(void* ptr);
extern "C" int32_t* Auto_0023418c(int32_t* arg0) __asm__("Auto_0023418c");
extern "C" int32_t* Auto_0023418c(int32_t* arg0) {
uint8_t* self = (uint8_t*)arg0;
uint8_t* head = *(uint8_t**)(self + 0x10);
if (head != 0) {
    uint8_t* node = *(uint8_t**)head;
    if (node != head) {
        uint8_t* cur = node;
        for (;;) {
            uint8_t* curHead = *(uint8_t**)(self + 0x10);
            uint8_t* next;
            if (cur == curHead) {
                next = curHead;
            } else {
                uint8_t* prev = *(uint8_t**)(cur + 4);
                next = *(uint8_t**)cur;
                *(uint8_t**)prev = next;
                *(uint8_t**)(next + 4) = prev;
                *(uint32_t*)(self + 0x14) = *(uint32_t*)(self + 0x14) - 1;
                void* payload = *(void**)(cur + 8);
                void (*vfn)(void*) = *(void (**)(void*))*(void**)payload;
                vfn(payload);
                *(uint8_t**)cur = *(uint8_t**)(self + 4);
                *(uint8_t**)(self + 4) = cur;
            }
            if (next == head) {
                break;
            }
            cur = next;
        }
    }

    uint8_t* sentinel = *(uint8_t**)(self + 0x10);
    *(uint8_t**)sentinel = *(uint8_t**)(self + 4);
    *(uint8_t**)(self + 4) = sentinel;

    void* it = *(void**)(self + 0);
    while (it != 0) {
        uint8_t* curNode = (uint8_t*)it;
        it = *(void**)curNode;
        *(void**)(self + 0) = it;

        void* payload = *(void**)(curNode + 8);
        if (payload != 0) {
            uint8_t* block = (uint8_t*)payload - 8;
            void (*fn)(void*) = *(void (**)(void*))block;
            if (fn != 0) {
                fn(block);
            } else {
                FUN_002feaa8(block);
            }
        }

        if (curNode != 0) {
            uint8_t* block2 = curNode - 8;
            void (*fn2)(void*) = *(void (**)(void*))block2;
            if (fn2 != 0) {
                fn2(block2);
            } else {
                FUN_002feaa8(block2);
            }
        }
    }

    *(void**)(self + 0) = 0;
    *(void**)(self + 4) = 0;
    *(void**)(self + 8) = 0;
    *(void**)(self + 0xC) = 0;
}
return (int32_t*)arg0;
}
