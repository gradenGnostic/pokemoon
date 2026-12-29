// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* FUN_00105500(uint32_t size, void* ctx);
extern void* FUN_00354664(void* mem, uint32_t value, void* ctx);
extern void* FUN_00356298(void* mem, void* arg1, void* arg2);
extern void FUN_00355f6c(void* obj, uint32_t flag, void* value);
extern void FUN_00358090(void* obj);
extern "C" void Auto_002fafc8(void* arg0) __asm__("Auto_002fafc8");
extern "C" void Auto_002fafc8(void* arg0) {
uint8_t* base = (uint8_t*)arg0;
if (*(void**)(base + 0x1c) == 0) {
    return;
}

void* p18 = *(void**)(base + 0x18);
void* ctx = *(void**)((uint8_t*)p18 + 8);
void* r6 = 0;
void* mem = FUN_00105500(0x10u, ctx);
if (mem != 0) {
    void* p18b = *(void**)(base + 0x18);
    void* ctx2 = *(void**)((uint8_t*)p18b + 8);
    r6 = FUN_00354664(mem, 0x20u, ctx2);
}

p18 = *(void**)(base + 0x18);
ctx = *(void**)((uint8_t*)p18 + 8);
void* r7 = 0;
mem = FUN_00105500(0x10u, ctx);
if (mem != 0) {
    void* p18b = *(void**)(base + 0x18);
    void* ctx2 = *(void**)((uint8_t*)p18b + 8);
    r7 = FUN_00354664(mem, 0x20u, ctx2);
}

p18 = *(void**)(base + 0x18);
void* obj = *(void**)((uint8_t*)p18 + 8);
void* (*vfn34)(void*) = *(void* (**)(void*))((uint8_t*)(*(void**)obj) + 0x34);
void* vres = vfn34(obj);

void* r5 = FUN_00105500(0x30u, vres);
if (r5 != 0) {
    p18 = *(void**)(base + 0x18);
    obj = *(void**)((uint8_t*)p18 + 8);
    void* (*vfn34b)(void*) = *(void* (**)(void*))((uint8_t*)(*(void**)obj) + 0x34);
    void* vres2 = vfn34b(obj);
    void* field1c = *(void**)(base + 0x1c);
    r5 = FUN_00356298(r5, field1c, vres2);
}

FUN_00355f6c(r5, 1u, r6);
FUN_00355f6c(r5, 0u, r7);

if (r5 != 0) {
    void (*vfn4)(void*) = *(void (**)(void*))((uint8_t*)(*(void**)r5) + 4);
    vfn4(r5);
}

void* old1c = *(void**)(base + 0x1c);
*(void**)(base + 0x10) = r6;
*(void**)(base + 0x14) = r7;
if (old1c != 0) {
    FUN_00358090(old1c);
    *(void**)(base + 0x1c) = 0;
}
}
