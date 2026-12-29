// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* FUN_003f0bb8(void*);
extern void* FUN_00105500(uint32_t, void*);
extern void* FUN_003f467c(void*, void*);
extern void* FUN_003998f4(void);
extern void* FUN_003872c0(void*);
extern void FUN_003f0a54(void*, void*);
extern void* FUN_00107374(uint32_t);
extern void* FUN_00104a40(void*);
extern void* FUN_001049c8(void*, uint32_t);
extern void FUN_003f2928(void*, void*);
extern void* FUN_004a6c0c(void*);
extern void FUN_00346a88(void*, void*, void*, void*);
extern void FUN_00396838(void*);
extern void FUN_0037f6e8(void*, void*, uint32_t);
extern uint32_t DAT_00388f34;
extern uint32_t DAT_00388f38;
extern uint32_t DAT_00388f3c;
extern "C" void* Auto_00388d8c(uint8_t* arg0) __asm__("Auto_00388d8c");
extern "C" void* Auto_00388d8c(uint8_t* arg0) {
uint8_t tag = arg0[0];
if (tag == 0) {
    uint8_t* p = *(uint8_t**)(arg0 + 4);
    void* sbv = FUN_00107374(0xB);
    void* r6 = *(void**)(p + 0x24);
    FUN_00104a40(p);
    void* r7 = FUN_001049c8(p, 0);
    FUN_00104a40(p);
    void* r8 = FUN_001049c8(p, 1);
    FUN_003f2928(r6, sbv);
    uint8_t* r6b = (uint8_t*)(*(void**)((uint8_t*)r6 + 4)) + 0x38B8;
    void* t = FUN_004a6c0c(r6b);
    FUN_00346a88(r6b, t, r7, r8);
    FUN_00396838(*(void**)(p + 0x24));
    void* v = FUN_00107374(0xB);
    FUN_0037f6e8(*(void**)(p + 0x34), v, 0);
    void* obj6 = *(void**)(*(uint8_t**)(arg0 + 4) + 0x20);
    void* r = FUN_00105500(0x70, FUN_003f0bb8(obj6));
    void* res = 0;
    if (r != 0) {
        void* c = FUN_003f467c(r, FUN_003f0bb8(obj6));
        *(uint32_t*)c = DAT_00388f38;
        void* x = FUN_003998f4();
        x = (uint8_t*)x + 0x24;
        x = FUN_003872c0(x);
        *(uint32_t*)((uint8_t*)x - 0x40) = DAT_00388f3c;
        res = (uint8_t*)x - 0x40;
    }
    FUN_003f0a54(obj6, res);
    return res;
}
if (tag == 1) {
    void* obj6 = *(void**)(*(uint8_t**)(arg0 + 4) + 0x20);
    void* r = FUN_00105500(0x74, FUN_003f0bb8(obj6));
    void* res = 0;
    if (r != 0) {
        void* c = FUN_003f467c(r, FUN_003f0bb8(obj6));
        *(uint32_t*)c = DAT_00388f34;
        void* x = FUN_003998f4();
        x = (uint8_t*)x + 0x28;
        x = FUN_003872c0(x);
        res = (uint8_t*)x - 0x44;
    }
    FUN_003f0a54(obj6, res);
    return res;
}
return (void*)0;
}
