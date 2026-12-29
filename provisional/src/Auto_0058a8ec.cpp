// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_0017ad6c(void* arg0, void* arg1);
void FUN_0017b890(void* arg0, void* arg1);
void FUN_0058a6ac(void* arg0, uint32_t arg1);
extern "C" void* Auto_0058a8ec(void* arg0, void* arg1) __asm__("Auto_0058a8ec");
extern "C" void* Auto_0058a8ec(void* arg0, void* arg1) {
if (arg0 == arg1) {
    return arg0;
}
uint8_t* self = (uint8_t*)arg0;
uint8_t* other = (uint8_t*)arg1;
uint8_t* selfSentinel = *(uint8_t**)(self + 0x10);
uint8_t* otherSentinel = *(uint8_t**)(other + 0x10);
uint8_t* node = *(uint8_t**)selfSentinel;
uint8_t* srcNode = *(uint8_t**)otherSentinel;
while (node != selfSentinel && srcNode != otherSentinel) {
    FUN_0017ad6c((void*)(node + 8), (void*)(srcNode + 8));
    node = *(uint8_t**)node;
    srcNode = *(uint8_t**)srcNode;
}
if (srcNode != otherSentinel) {
    do {
        uint8_t* newNode = *(uint8_t**)(self + 4);
        if (newNode != 0) {
            *(uint8_t**)(self + 4) = *(uint8_t**)newNode;
        } else {
            uintptr_t cur = *(uintptr_t*)(self + 8);
            uintptr_t end = *(uintptr_t*)(self + 0xC);
            if (cur == end) {
                FUN_0058a6ac((void*)self, 0);
                cur = *(uintptr_t*)(self + 8);
            }
            newNode = (uint8_t*)cur;
            *(uintptr_t*)(self + 8) = cur + 0x70;
        }
        FUN_0017b890((void*)(newNode + 8), (void*)(srcNode + 8));
        *(uint8_t**)newNode = selfSentinel;
        uint8_t* prev = *(uint8_t**)(selfSentinel + 4);
        *(uint8_t**)(newNode + 4) = prev;
        *(uint8_t**)prev = newNode;
        *(uint8_t**)(selfSentinel + 4) = newNode;
        *(uint32_t*)(self + 0x14) = *(uint32_t*)(self + 0x14) + 1u;
        srcNode = *(uint8_t**)srcNode;
    } while (srcNode != otherSentinel);
} else if (node != selfSentinel) {
    do {
        uint8_t* next = *(uint8_t**)node;
        uint8_t* prev = *(uint8_t**)(node + 4);
        *(uint8_t**)prev = next;
        *(uint8_t**)(next + 4) = prev;
        *(uint32_t*)(self + 0x14) = *(uint32_t*)(self + 0x14) - 1u;
        {
            uint8_t* elem = node + 8;
            typedef void (*DtorFn)(void*);
            DtorFn dtor = *(DtorFn*)(*(uint8_t**)elem);
            dtor((void*)elem);
        }
        *(uint8_t**)node = *(uint8_t**)(self + 4);
        *(uint8_t**)(self + 4) = node;
        node = next;
    } while (node != selfSentinel);
}
return arg0;
}
