// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void* Auto_00191eac(void* arg0, void* arg1, void* arg2, void* arg3) __asm__("Auto_00191eac");
extern "C" void* Auto_00191eac(void* arg0, void* arg1, void* arg2, void* arg3) {
uint16_t flags = *(uint16_t*)((uint8_t*)arg2 + 0x3C);
void* r5obj = (void*)0;
if ((flags & 0x800U) != 0) {
    void* r0 = ((void* (*)(uint32_t))(uintptr_t)0x00232050U)((uint32_t)flags);
    if (r0 != (void*)0) {
        r5obj = *(void**)((uint8_t*)r0 + 0x0C);
    }
    uint8_t* obj50 = (uint8_t*)r5obj + 0x50;
    void* vptr = *(void**)obj50;
    ((void (*)(void*))(uintptr_t)(*(uint32_t*)((uint8_t*)vptr + 8)))(obj50);

    uint8_t* g = (uint8_t*)(uintptr_t)(*(uint32_t*)(uintptr_t)0x00191FBCU);
    if (*(uint8_t*)(g + 6) != 0) {
        void* t = ((void* (*)(void*))(uintptr_t)0x00542D1CU)(*(void**)(g + 0x60));
        (void)*(void**)t;
    }

    void* s = ((void* (*)(void*, uint32_t))(uintptr_t)0x00190A78U)(*(void**)(uintptr_t)0x00191FC0U, 13U);
    if (s != (void*)0) {
        void* c = *(void**)((uint8_t*)s + 0x0C);
        if (c != (void*)0) {
            void* v2 = *(void**)c;
            ((void (*)(void*, void*, void*, uint32_t, uint32_t))(uintptr_t)(*(uint32_t*)((uint8_t*)v2 + 0x14)))(c, arg0, arg1, (uint32_t)(*(uint16_t*)((uint8_t*)arg2 + 0x3C)), (uint32_t)(*(uint8_t*)((uint8_t*)arg2 + 0x84)));
        }
    }

    void* v3 = *(void**)obj50;
    return ((void* (*)(void*))(uintptr_t)(*(uint32_t*)((uint8_t*)v3 + 0x0C)))(obj50);
} else {
    void* p = *(void**)((uint8_t*)arg0 + 0x70);
    if (p == (void*)0) {
        return (void*)0;
    }
    void* r0 = ((void* (*)(void*))(uintptr_t)0x00232050U)(p);
    if (r0 != (void*)0) {
        r5obj = *(void**)((uint8_t*)r0 + 0x0C);
    }
    uint8_t* obj50 = (uint8_t*)r5obj + 0x50;
    void* vptr = *(void**)obj50;
    ((void (*)(void*))(uintptr_t)(*(uint32_t*)((uint8_t*)vptr + 8)))(obj50);

    void* p2 = *(void**)((uint8_t*)arg0 + 0x70);
    void* v2 = *(void**)p2;
    ((void (*)(void*, void*, void*, uint32_t))(uintptr_t)(*(uint32_t*)((uint8_t*)v2 + 8)))(p2, arg0, arg1, (uint32_t)(*(uint8_t*)((uint8_t*)arg2 + 0x84)));

    void* v3 = *(void**)obj50;
    return ((void* (*)(void*))(uintptr_t)(*(uint32_t*)((uint8_t*)v3 + 0x0C)))(obj50);
}
}
