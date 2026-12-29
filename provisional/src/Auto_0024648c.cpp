// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_00232050(int32_t);
int32_t FUN_0010ef98(void*, void*);
void FUN_00107750();
uint32_t FUN_001824ac(void*, uint32_t, void*, uint32_t);
void FUN_002431fc(void*, uint32_t, uint32_t);
void FUN_001823e0(void*);
void FUN_00247518(uint32_t);
uint32_t FUN_00243170(void*, void*, uint32_t, void*);
extern "C" int32_t Auto_0024648c(int32_t arg0, uint32_t arg1, int32_t arg2, void* arg3, uint32_t arg4, uint8_t* arg5) __asm__("Auto_0024648c");
extern "C" int32_t Auto_0024648c(int32_t arg0, uint32_t arg1, int32_t arg2, void* arg3, uint32_t arg4, uint8_t* arg5) {
if (arg0 == 0) return 0;
uint8_t sp[0x44];
void* h0 = FUN_00232050(arg0);
if (h0) h0 = *(void**)((uint8_t*)h0 + 0xc);
h0 = *(void**)((uint8_t*)h0 + 0xc);
uint32_t a = *(uint32_t*)((uint8_t*)h0 + 0x30);
uint32_t b = *(uint32_t*)((uint8_t*)h0 + 0x34);
if (((int32_t)(b - a) >> 2) != 0) {
    void* h1 = FUN_00232050(arg0);
    void* r7 = h1 ? *(void**)((uint8_t*)h1 + 0xc) : (void*)0;
    void* sl = *(void**)0x24664C;
    void* g = *(void**)((uint8_t*)sl + 0x14);
    int32_t st = FUN_0010ef98(sp, g);
    if (st < 0) FUN_00107750();
    uint32_t sp0 = *(uint32_t*)sp;
    uint32_t r1v = (uint32_t)(uintptr_t)*(void**)((uint8_t*)r7 + 0x1b4);
    if (sp0 != r1v) return 0;
}
void* h2 = FUN_00232050(arg0);
void* r7 = h2 ? *(void**)((uint8_t*)h2 + 0xc) : (void*)0;
void* sl = *(void**)0x24664C;
void* g = *(void**)((uint8_t*)sl + 0x14);
int32_t st = FUN_0010ef98(sp, g);
if (st < 0) FUN_00107750();
uint32_t sp0 = *(uint32_t*)sp;
uint32_t r1v = (uint32_t)(uintptr_t)*(void**)((uint8_t*)r7 + 0x1b4);
if (sp0 == r1v) {
    void* c2 = *(void**)0x246650;
    void* c0 = *(void**)0x246654;
    FUN_001824ac(c0, 0x69, c2, 0);
    *arg5 = (uint8_t)arg2;
    return 1;
}
FUN_002431fc(sp, 0xa, arg1);
*(uint16_t*)(sp + 4) = 2;
r7 = (void*)(uintptr_t)((uint32_t(*)(uint32_t, uint32_t))arg3)(arg4, 0);
if ((uint32_t)(uintptr_t)r7 == (uint32_t)arg2) {
    do {
        uint32_t r0v = *(uint32_t*)(sp + 8);
        if (r0v != 0xFFFFFFFFu) {
            FUN_001823e0(sp + 0x38);
            uint32_t diff = *(uint32_t*)(sp + 0x38) - *(uint32_t*)(sp + 0x10);
            *(uint32_t*)(sp + 0x18) = diff;
            r0v = *(uint32_t*)(sp + 8);
            uint32_t r1v2 = *(uint32_t*)(sp + 0x18);
            if (r0v > r1v2) r0v -= r1v2; else r0v = 0;
        }
        FUN_00247518(r0v);
        void* c3 = *(void**)0x246658;
        void* p = (uint8_t*)c3 - 0x9c;
        uint32_t rc = FUN_00243170(sp, p, 0x72, c3);
        if (rc == 0) break;
        r7 = (void*)(uintptr_t)((uint32_t(*)(uint32_t, uint32_t))arg3)(arg4, 0);
    } while ((uint32_t)(uintptr_t)r7 == (uint32_t)arg2);
}
if ((uint32_t)(uintptr_t)r7 == (uint32_t)arg2) {
    void* c0 = *(void**)0x246654;
    FUN_001824ac(c0, 0x79, (void*)0xe000000c, 0);
}
*arg5 = (uint8_t)(uintptr_t)r7;
return 1;
}
