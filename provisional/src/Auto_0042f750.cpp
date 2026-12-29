// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_0042f750(void* arg0) __asm__("_ZN8PokeTool15PokeModelSystem15TermSystemAsyncEv");
extern "C" void Auto_0042f750(void* arg0) {
uint8_t* self = (uint8_t*)arg0;
self[0x18] = 0;

struct Ctx {
    uint32_t f0;
    uint32_t f4;
    uint8_t f8;
    uint8_t pad8[3];
    void* fc;
    uint8_t f10;
    uint8_t pad10[3];
    uint32_t f14;
    uint32_t f18;
};
Ctx ctx;
ctx.f0 = 0u;
ctx.f4 = 0x5Eu;
ctx.f8 = 0x10u;
ctx.fc = 0;
ctx.f10 = 1u;
ctx.f14 = 0u;
ctx.f18 = 0u;

void* obj8 = *(void**)(self + 8);
void* (*v34)(void*) = ((void* (**)(void*))(*(void**)obj8))[13];
ctx.fc = v34(obj8);

void (*fn33f6e8)(void*, void*) = (void (*)(void*, void*))0x0033F6E8u;
fn33f6e8(*(void**)self, &ctx);
ctx.f4 = 0x61u;
fn33f6e8(*(void**)self, &ctx);

if (self[0x19] != 0) {
    void* p = *(void**)(self + 0x4C);
    if (p != 0) {
        ((void (*)(void*))(*(void***)p)[1])(p);
        *(void**)(self + 0x4C) = 0;
    }
    p = *(void**)(self + 0x28);
    if (p != 0) {
        ((void (*)(void*))(*(void***)p)[1])(p);
        *(void**)(self + 0x28) = 0;
    }
    p = *(void**)(self + 0x24);
    if (p != 0) {
        ((void (*)(void*))(*(void***)p)[1])(p);
        *(void**)(self + 0x24) = 0;
    }
}

void* p58 = *(void**)(self + 0x58);
if (p58 != 0) {
    ((void (*)(void*))(*(void***)p58)[1])(p58);
    *(void**)(self + 0x58) = 0;
}

void (*fn358090)(void*) = (void (*)(void*))0x00358090u;
fn358090(*(void**)(self + 0x50));
fn358090(*(void**)(self + 0x1C));
fn358090(*(void**)(self + 0x68));

void* s = *(void**)(self + 0x14);
if (s != 0) {
    uint8_t* sb = (uint8_t*)s;
    void (*fn357cd8)(void*) = (void (*)(void*))0x00357CD8u;
    void (*fn30181c)(void*) = (void (*)(void*))0x0030181Cu;
    void* i4 = *(void**)(sb + 4);
    if (i4 != 0) {
        fn357cd8(i4);
        *(void**)(sb + 4) = 0;
    }
    void* i0 = *(void**)sb;
    if (i0 != 0) {
        fn30181c(i0);
        *(void**)sb = 0;
    }
    *(void**)(sb + 8) = 0;
    *(void**)(sb + 0x0C) = 0;
    *(void**)(sb + 0x10) = 0;
    fn30181c(s);
    *(void**)(self + 0x14) = 0;
}
}
