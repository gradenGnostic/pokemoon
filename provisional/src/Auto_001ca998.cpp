// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t DAT_001caa08;
void FUN_002376f4(void*, int32_t);
void* FUN_00589864(void*, void*);
void* FUN_0017a570(uint32_t);
extern "C" void Auto_001ca998(void* arg0, int32_t arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_001ca998");
extern "C" void Auto_001ca998(void* arg0, int32_t arg1, uint32_t arg2, uint32_t arg3) {
if (arg1 != 0) return;
uint8_t flag = 1;
FUN_002376f4(arg0, 1);
flag = 1;
void* r0 = FUN_00589864((uint8_t*)arg0 + 0x10, &flag);
uint32_t r4 = *(uint32_t*)((uint8_t*)r0 + 0x14);
void* alloc = FUN_0017a570(4);
void* r5 = 0;
if (alloc != 0) {
    r5 = alloc;
    *(uint32_t*)alloc = DAT_001caa08;
}
uint32_t old = *(uint32_t*)((uint8_t*)(uintptr_t)r4 + 0x1c);
if (old != 0) {
    void* o = (void*)(uintptr_t)old;
    uint32_t vp = *(uint32_t*)o;
    uint32_t fn = *(uint32_t*)((uint8_t*)(uintptr_t)vp + 4);
    ((void (*)(void*))(uintptr_t)fn)(o);
}
*(uint32_t*)((uint8_t*)(uintptr_t)r4 + 0x1c) = (uint32_t)(uintptr_t)r5;
}
