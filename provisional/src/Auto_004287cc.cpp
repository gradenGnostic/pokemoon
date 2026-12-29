// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_003d2694(void* arg0);
void FUN_003d18f4(void* arg0);
void* FUN_0031f35c(void* arg0);
void FUN_0030181c(void* arg0);
void* FUN_0015e094(void* arg0);
void FUN_00358200(void* arg0);
extern "C" void Auto_004287cc(void* arg0) __asm__("Auto_004287cc");
extern "C" void Auto_004287cc(void* arg0) {
uint8_t* base = (uint8_t*)arg0;
FUN_003d2694(arg0);
FUN_003d18f4(*(void**)(base + 0x28));
uint8_t* r5 = base + 0x2000;

uint8_t* slot = *(uint8_t**)(r5 + 0x78);
void* inner = *(void**)slot;
if (inner != (void*)0) {
    inner = FUN_0031f35c(inner);
    FUN_0030181c(inner);
    slot = *(uint8_t**)(r5 + 0x78);
    *(void**)slot = (void*)0;
}

slot = *(uint8_t**)(r5 + 0x7C);
inner = *(void**)slot;
if (inner != (void*)0) {
    inner = FUN_0031f35c(inner);
    FUN_0030181c(inner);
    slot = *(uint8_t**)(r5 + 0x7C);
    *(void**)slot = (void*)0;
}

void* p = *(void**)(r5 + 0x78);
if (p != (void*)0) {
    FUN_0030181c(p);
    *(void**)(r5 + 0x78) = (void*)0;
}

p = *(void**)(r5 + 0x7C);
if (p != (void*)0) {
    FUN_0030181c(p);
    *(void**)(r5 + 0x7C) = (void*)0;
}

void* obj = *(void**)(base + 0x28);
if (obj != (void*)0) {
    void (*fn)(void*) = *(void (**)(void*))((uint8_t*)(*(void**)obj) + 8);
    fn(obj);
    *(void**)(base + 0x28) = (void*)0;
}

obj = *(void**)(base + 0x58);
if (obj != (void*)0) {
    void (*fn)(void*) = *(void (**)(void*))((uint8_t*)(*(void**)obj) + 4);
    fn(obj);
    *(void**)(base + 0x58) = (void*)0;
}

obj = *(void**)(base + 0x5C);
if (obj != (void*)0) {
    void (*fn)(void*) = *(void (**)(void*))((uint8_t*)(*(void**)obj) + 4);
    fn(obj);
    *(void**)(base + 0x5C) = (void*)0;
}

obj = *(void**)(base + 0x54);
if (obj != (void*)0) {
    void (*fn)(void*) = *(void (**)(void*))((uint8_t*)(*(void**)obj) + 4);
    fn(obj);
    *(void**)(base + 0x54) = (void*)0;
}

p = *(void**)(r5 + 0x124);
if (p != (void*)0) {
    p = FUN_0015e094(p);
    FUN_0030181c(p);
    *(void**)(r5 + 0x124) = (void*)0;
}

obj = *(void**)(base + 0x60);
if (obj != (void*)0) {
    void (*fn)(void*) = *(void (**)(void*))((uint8_t*)(*(void**)obj) + 4);
    fn(obj);
    *(void**)(base + 0x60) = (void*)0;
}

p = *(void**)(base + 0x24);
FUN_00358200(p);
*(void**)(base + 0x24) = (void*)0;
}
