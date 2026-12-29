// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_002fbe9c(void*);
void* FUN_0030181c(void*);
void* FUN_003d8f30(void*);
void* FUN_003d8fd0(void*);
void* FUN_00358090(void*);
extern uint8_t DAT_00462674[];
extern "C" void* Auto_004625c0(void* arg0) __asm__("Auto_004625c0");
extern "C" void* Auto_004625c0(void* arg0) {
uint8_t* self = (uint8_t*)arg0;
uint8_t* base = DAT_00462674;
void* p = *(void**)(self + 0x30);
*(void**)self = base;
*(void**)(self + 0x18) = base + 0x30;
if (p != 0) {
    p = FUN_002fbe9c(p);
    FUN_0030181c(p);
    *(void**)(self + 0x30) = 0;
}
void* q = *(void**)(self + 0x24);
if (q != 0) {
    FUN_003d8f30(q);
    q = *(void**)(self + 0x24);
    FUN_003d8fd0(q);
    q = *(void**)(self + 0x24);
    if (q != 0) {
        void** vt = *(void***)q;
        ((void* (*)(void*))vt[4])(q);
        *(void**)(self + 0x24) = 0;
    }
}
void* r = *(void**)(self + 0x28);
if (r != 0) {
    FUN_00358090(r);
    *(void**)(self + 0x28) = 0;
}
r = *(void**)(self + 0x2C);
if (r != 0) {
    FUN_00358090(r);
    *(void**)(self + 0x2C) = 0;
}
r = *(void**)(self + 0x40);
if (r != 0) {
    FUN_00358090(r);
    *(void**)(self + 0x40) = 0;
}
return FUN_0030181c(self);
}
