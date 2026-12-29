// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern int32_t FUN_0463574(void*, void*, uint32_t, uint32_t);
extern void* FUN_0357668(void);
extern void FUN_03d66d4(void*, int32_t);
extern "C" void Auto_00465a5c(void* arg0, void* arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_00465a5c");
extern "C" void Auto_00465a5c(void* arg0, void* arg1, uint32_t arg2, uint32_t arg3) {
void* thisp = arg0;
void* p2 = arg1;
if (*(uint8_t*)((uint8_t*)thisp + 0x12fe)) {
    uint8_t tmp = 0xb;
    if (FUN_0463574((uint8_t*)thisp + 0x194, &tmp, 1u, 0xbu)) {
        *(uint8_t*)((uint8_t*)thisp + 0x12fe) = 0;
    }
}
if (*(uint8_t*)((uint8_t*)thisp + 0x12ff)) {
    if (p2) {
        void* vt = *(void**)p2;
        void (*fn)(void*) = *(void (**)(void*))((uint8_t*)vt + 0x38);
        fn(p2);
    }
    void* vt2 = *(void**)thisp;
    void (*fn2)(void*) = *(void (**)(void*))((uint8_t*)vt2 + 0x38);
    fn2(thisp);
    return;
}
if (*(uint8_t*)((uint8_t*)thisp + 0x1300)) {
    uint8_t tmp = 0xd;
    if (FUN_0463574((uint8_t*)thisp + 0x194, &tmp, 1u, 0xdu)) {
        *(uint8_t*)((uint8_t*)thisp + 0x1300) = 0;
    }
}
if (*(uint8_t*)((uint8_t*)thisp + 0x1301)) {
    if (p2) {
        void* vt = *(void**)p2;
        void (*fn)(void*) = *(void (**)(void*))((uint8_t*)vt + 0x3c);
        fn(p2);
        void* vt2 = *(void**)thisp;
        void (*fn2)(void*) = *(void (**)(void*))((uint8_t*)vt2 + 0x38);
        fn2(thisp);
    }
    void* r0 = FUN_0357668();
    FUN_03d66d4(r0, 0);
}
}
