// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_002feaa8(void*);
extern "C" uint32_t* Auto_0058b8b0(uint32_t* arg0) __asm__("Auto_0058b8b0");
extern "C" uint32_t* Auto_0058b8b0(uint32_t* arg0) {
void** sentinelPtr = (void**)((uint8_t*)arg0 + 0x10);
void* sentinel = *sentinelPtr;
if (sentinel) {
    void* node = *(void**)sentinel;
    while (node != sentinel) {
        void* next = *(void**)node;
        void* prev = *((void**)node + 1);
        *(void**)prev = next;
        *((void**)next + 1) = prev;
        uint32_t* count = (uint32_t*)((uint8_t*)arg0 + 0x14);
        *count = *count - 1;
        *(void**)node = *(void**)((uint8_t*)arg0 + 0x4);
        *(void**)((uint8_t*)arg0 + 0x4) = node;
        node = next;
    }
    void* freeHead = *(void**)((uint8_t*)arg0 + 0x4);
    *(void**)sentinel = freeHead;
    *(void**)((uint8_t*)arg0 + 0x4) = sentinel;
}
void* head = *(void**)((uint8_t*)arg0 + 0x0);
while (head) {
    void* node = head;
    head = *(void**)node;
    *(void**)((uint8_t*)arg0 + 0x0) = head;
    void* obj = *(void**)((uint8_t*)node + 8);
    if (obj) {
        void* p = (uint8_t*)obj - 8;
        void (*dtor)(void*) = *(void (**)(void*))p;
        if (dtor) dtor(p); else FUN_002feaa8(p);
    }
    if (node) {
        void* p = (uint8_t*)node - 8;
        void (*fn)(void*) = *(void (**)(void*))p;
        if (fn) fn(p); else FUN_002feaa8(p);
    }
}
*(void**)((uint8_t*)arg0 + 0x4) = 0;
*(void**)((uint8_t*)arg0 + 0x8) = 0;
*(void**)((uint8_t*)arg0 + 0xc) = 0;
return arg0;
}
