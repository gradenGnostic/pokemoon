// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_001b6bec(int32_t);
uint32_t FUN_0019b2c0(uint32_t);
void FUN_0017ab10(int32_t, uint32_t);
void FUN_0017b7e0(int32_t, uint32_t);
uint32_t FUN_004795ec(int32_t);
void FUN_00236f28(void*);
void FUN_00236d90(void*, void*, uint32_t);
void FUN_0017d6c8(int32_t, uint32_t);
void FUN_00236f84(void*);
uint32_t FUN_001824ac(void*, uint32_t, void*, uint32_t);
extern "C" void Auto_0025292c(int32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_0025292c");
extern "C" void Auto_0025292c(int32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) {
uint8_t sp[0xc];
void* r0 = FUN_001b6bec(arg0);
void* g = *(void**)0x252a00;
bool deref = true;
uint32_t t;
if (r0 == (void*)0) {
    r0 = (uint8_t*)g + 4;
} else {
    void** r1 = *(void***)((uint8_t*)g + 0x44);
    void* a = r1[0];
    void* b = r1[1];
    uint32_t cnt = ((uint32_t)(uintptr_t)b - (uint32_t)(uintptr_t)a) >> 2;
    if ((uint32_t)(uintptr_t)r0 >= cnt) {
        void* gx = *(void**)0x252a18;
        void* rr = (void*)(uintptr_t)FUN_001824ac(gx, 0x48, (void*)0xe0000003, 0);
        t = FUN_0019b2c0(*(uint32_t*)((uint8_t*)rr + 8));
        deref = false;
    } else {
        r0 = ((void**)a)[(uintptr_t)r0];
    }
}
if (deref) {
    t = FUN_0019b2c0(*(uint32_t*)((uint8_t*)r0 + 8));
}
FUN_0017ab10(arg0, t);
FUN_0017b7e0(arg0, arg1);
FUN_004795ec(arg0);
FUN_00236f28(sp);
uint32_t t2 = FUN_004795ec(arg0);
FUN_00236d90(sp, (void*)0x252a04, t2);
uint32_t v = *(uint32_t*)(sp + 4);
FUN_0017d6c8(arg0, v);
FUN_00236f84(sp);
}
