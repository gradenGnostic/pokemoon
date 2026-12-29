// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* g_0019D73C;
extern void* g_0019D740;
void* FUN_00188fe8();
void FUN_002321b8();
void* FUN_0017a570(uint32_t);
void* FUN_001891fc(void*);
extern "C" void* Auto_0019d660(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_0019d660");
extern "C" void* Auto_0019d660(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) {
void* r4 = arg0;
*(uint32_t*)((uint8_t*)r4 + 8) = 0;
*(void**)r4 = g_0019D73C;
*(uint8_t*)((uint8_t*)r4 + 0xc) = 0;
*(uint32_t*)((uint8_t*)r4 + 4) = arg1;
void* r0 = FUN_00188fe8();
if (r0 != 0) {
    r0 = FUN_00188fe8();
    void* r1 = r0;
    void* r2p = (void*)((uint8_t*)r1 + 4);
    *(uint32_t*)r2p = *(uint32_t*)r2p + 1;
} else {
    FUN_002321b8();
    void* r5 = g_0019D740;
    void* r1 = *(void**)r5;
    void* fn = *(void**)((uint8_t*)r1 + 8);
    r0 = ((void*(*)(void*))fn)(r5);
    r0 = FUN_00188fe8();
    if (r0 != 0) {
        r0 = FUN_00188fe8();
        void* r1 = r0;
        void* r2p = (void*)((uint8_t*)r1 + 4);
        *(uint32_t*)r2p = *(uint32_t*)r2p + 1;
        void* r1g = *(void**)r5;
        void* fn2 = *(void**)((uint8_t*)r1g + 0xc);
        ((void(*)(void*))fn2)(r5);
    } else {
        void* r0alloc = FUN_0017a570(0x60);
        if (r0alloc != 0) r0alloc = FUN_001891fc(r0alloc);
        void* r1g = *(void**)r5;
        void* fn2 = *(void**)((uint8_t*)r1g + 0xc);
        ((void(*)(void*))fn2)(r5);
    }
}
return (void*)r4;
}
