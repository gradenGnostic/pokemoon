// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_00242098(void*);
void FUN_002298b0(void*, void*);
void* FUN_0047b61c(void*);
void FUN_001b9e24(void*, void*);
extern "C" void Auto_0022a34c(void* arg0) __asm__("Auto_0022a34c");
extern "C" void Auto_0022a34c(void* arg0) {
void* self = arg0;
void* p = *(void**)((uint8_t*)self + 0x310);
if (p != (void*)0) {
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
    *(void**)((uint8_t*)self + 0x310) = (void*)0;
}
uint8_t status = *(uint8_t*)((uint8_t*)self + 0x90);
if (status != 2U) {
    void* p2 = *(void**)((uint8_t*)self + 0x318);
    if (p2 != (void*)0) {
        FUN_00242098(p2);
        *(void**)((uint8_t*)self + 0x318) = (void*)0;
    }
    uint32_t w0 = *(uint32_t*)((uint8_t*)self + 0xb8);
    uint32_t w1 = *(uint32_t*)((uint8_t*)self + 0xbc);
    uint32_t w2 = *(uint32_t*)((uint8_t*)self + 0xc0);
    uint32_t stk[5];
    stk[0] = w0;
    stk[1] = w1;
    stk[2] = w2;
    FUN_002298b0(self, (void*)stk);
} else {
    void* o190 = *(void**)((uint8_t*)self + 0x190);
    void* p318 = *(void**)((uint8_t*)self + 0x318);
    void* o78 = *(void**)((uint8_t*)o190 + 0x78);
    *(void**)((uint8_t*)o78 + 0x2c) = p318;
    void* r = FUN_0047b61c(o190);
    void** vt = *(void***)r;
    void (*fn)(void*, void*) = *(void(**)(void*, void*))((uint8_t*)vt + 0x0C);
    fn(r, *(void**)((uint8_t*)o190 + 0x78));
    uint32_t stk[5];
    stk[0] = *(uint32_t*)0x0022A450U;
    stk[1] = *(uint32_t*)0x0022A448U;
    stk[2] = *(uint32_t*)0x0022A44CU;
    stk[3] = 0x0022A44CU;
    FUN_001b9e24(self, (void*)stk);
}
}
