// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_00357698(void);
void FUN_003e07c8(void*);
void* FUN_0015e094(void*);
void FUN_0030181c(void*);
void* FUN_00357728(void);
void FUN_00409f7c(void*, uint32_t);
void* FUN_003576f8(void);
void* FUN_003e0394(void*);
void FUN_00357758(void);
extern "C" void Auto_003d1cc8(void* arg0) __asm__("Auto_003d1cc8");
extern "C" void Auto_003d1cc8(void* arg0) {
uint8_t* base;
void* r5;
void* r7;
void* tmp;

base = *(uint8_t**)(uintptr_t)0x003D20E4u;
r5 = *(void**)(base + 0x18);
if (r5 != 0) {
    r7 = FUN_00357698();
    if (r7 != 0) {
        uintptr_t vptr;
        FUN_003e07c8(r7);
        vptr = *(uintptr_t*)r7;
        ((void (*)(void*))*(uintptr_t*)(vptr + 0x10))(r7);
    }
    tmp = *(void**)((uint8_t*)r5 + 8);
    if (tmp != 0) {
        FUN_0030181c(FUN_0015e094(tmp));
        *(void**)((uint8_t*)r5 + 8) = (void*)0;
    }
    FUN_0030181c(r5);
    *(void**)(base + 0x18) = (void*)0;
}

tmp = *(void**)((uint8_t*)arg0 + 4);
if (tmp != 0) {
    uintptr_t vptr;
    vptr = *(uintptr_t*)tmp;
    ((void (*)(void*))*(uintptr_t*)(vptr + 4))(tmp);
    *(void**)((uint8_t*)arg0 + 4) = (void*)0;
}

tmp = *(void**)arg0;
if (tmp != 0) {
    uintptr_t vptr;
    vptr = *(uintptr_t*)tmp;
    ((void (*)(void*))*(uintptr_t*)(vptr + 4))(tmp);
    *(void**)arg0 = (void*)0;
}

if (FUN_00357728() != (void*)0) {
    void* p;
    p = FUN_00357728();
    FUN_00409f7c(p, 0);
    if (p != 0) {
        uintptr_t vptr;
        vptr = *(uintptr_t*)p;
        ((void (*)(void*))*(uintptr_t*)(vptr + 4))(p);
    }
}

if (FUN_003576f8() != (void*)0) {
    void* p;
    p = FUN_003576f8();
    if (p != 0) {
        uintptr_t vptr;
        vptr = *(uintptr_t*)p;
        ((void (*)(void*))*(uintptr_t*)(vptr + 4))(p);
    }
}

tmp = *(void**)(base + 0xc);
if (tmp != 0) {
    FUN_0030181c(FUN_003e0394(tmp));
    *(void**)(base + 0xc) = (void*)0;
}

FUN_00357758();
}
