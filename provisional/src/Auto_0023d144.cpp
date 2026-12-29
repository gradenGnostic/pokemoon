// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t FUN_00245a60(uint32_t);
void FUN_00247c34(void*, void*);
extern "C" void Auto_0023d144(void* arg0) __asm__("Auto_0023d144");
extern "C" void Auto_0023d144(void* arg0) {
void* self = arg0;
void* p = *(void**)((uint8_t*)self + 0xbe0);
if (p != (void*)0) {
    uint8_t b = *(uint8_t*)((uint8_t*)p + 0x22);
    if (b != 5U && b != 0U) {
        void* r0 = (void*)(uintptr_t)FUN_00245a60(b);
        FUN_00247c34(r0, p);
    }
    uint32_t* rc = (uint32_t*)((uint8_t*)p + 4);
    uint32_t nv = *rc - 1U;
    *rc = nv;
    if (nv == 0U) {
        uint8_t* flag = (uint8_t*)((uint8_t*)p + 8);
        if (*flag == 0U) {
            *flag = 1U;
            void** vt = *(void***)p;
            void (*dtor)(void*) = *(void(**)(void*))((uint8_t*)vt + 4);
            dtor(p);
        }
    }
    *(uint32_t*)((uint8_t*)self + 0xbe4) = 0U;
    *(uint32_t*)((uint8_t*)self + 0xbe8) = 0U;
    *(uint32_t*)((uint8_t*)self + 0xbec) = 0U;
    *(uint32_t*)((uint8_t*)self + 0xbf0) = 0U;
    *(uint32_t*)((uint8_t*)self + 0xbf4) = 0U;
    *(void**)((uint8_t*)self + 0xbe0) = (void*)0;
}
}
