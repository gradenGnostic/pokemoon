// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_0058b308(void*, void*, void*);
void FUN_00190d74(void*);
extern "C" void* Auto_0058b384(void* arg0) __asm__("Auto_0058b384");
extern "C" void* Auto_0058b384(void* arg0) {
void* sentinel = *(void**)((uintptr_t)arg0 + 0x10);
if (sentinel != 0) {
    void* node = *(void**)sentinel;
    if (node != sentinel) {
        do {
            void* cur = node;
            void* sp0 = 0;
            void* sp4 = cur;
            FUN_0058b308((void*)&sp0, arg0, (void*)&sp4);
            node = sp0;
        } while (node != sentinel);
    }
    void* r1 = *(void**)((uintptr_t)arg0 + 4);
    *(void**)sentinel = r1;
    *(void**)((uintptr_t)arg0 + 4) = sentinel;
    void* p = *(void**)arg0;
    if (p != 0) {
        do {
            void* cur = p;
            p = *(void**)cur;
            *(void**)arg0 = p;
            void* field8 = *(void**)((uintptr_t)cur + 8);
            FUN_00190d74(field8);
            FUN_00190d74(cur);
            p = *(void**)arg0;
        } while (p != 0);
    }
    *(void**)((uintptr_t)arg0 + 4) = 0;
    *(void**)((uintptr_t)arg0 + 8) = 0;
    *(void**)((uintptr_t)arg0 + 0xc) = 0;
}
return arg0;
}
