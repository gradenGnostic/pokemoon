// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_0017a54c(void);
void FUN_00564d6c(void*, void*, void*);
void* FUN_00245a60(void);
void FUN_00247bcc(void*, void*, uint32_t);
extern "C" void Auto_001ad118(void* arg0, void* arg1) __asm__("Auto_001ad118");
extern "C" void Auto_001ad118(void* arg0, void* arg1) {
void* r5 = arg0;
void* root = *(void**)((uint8_t*)arg0 + 0x4c);
void* key = *(void**)((uint8_t*)arg1 + 0x74);
uintptr_t sp[2] = {0, 0};
void* r2 = root;
void* r4 = *(void**)((uint8_t*)root + 4);
while (r4 != 0) {
    uint32_t r3 = *(uint32_t*)((uint8_t*)r4 + 0x10);
    if (r3 >= (uint32_t)(uintptr_t)key) {
        r2 = r4;
        r4 = *(void**)((uint8_t*)r4 + 8);
    } else {
        r4 = *(void**)((uint8_t*)r4 + 0xc);
    }
}
if (r2 != root) {
    uint32_t r3 = *(uint32_t*)((uint8_t*)r2 + 0x10);
    if (r3 <= (uint32_t)(uintptr_t)key) r4 = r2;
    else r4 = root;
} else {
    r4 = root;
}
void* node = *(void**)((uint8_t*)r4 + 0x14);
void* r3v = *(void**)node;
if (r3v != arg1) {
    *(void**)((uint8_t*)node + 4) = 0;
} else {
    void* r6 = *(void**)((uint8_t*)node + 4);
    *(void**)node = 0;
    if (r6 == 0) {
        FUN_0017a54c();
        void* r1 = (uint8_t*)r5 + 0x3c;
        sp[0] = (uintptr_t)r4;
        FUN_00564d6c((void*)&sp[1], r1, (void*)sp);
    } else {
        *(void**)((uint8_t*)node + 4) = 0;
        *(void**)node = r6;
        void* r0ret = FUN_00245a60();
        FUN_00247bcc(r0ret, r6, 0);
        return;
    }
}
}
