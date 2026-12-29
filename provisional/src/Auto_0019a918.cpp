// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* GLOBAL_0019A9F4;
extern void* GLOBAL_0019A9F8;
extern void* GLOBAL_0019A9FC;
extern void* GLOBAL_0019AA00;
extern uint8_t GLOBAL_0019AA04[];
void FUN_00181594(void*);
void* FUN_00554e4c(void*);
void* FUN_0053eb4c(void*);
extern "C" void* Auto_0019a918(void* arg0) __asm__("Auto_0019a918");
extern "C" void* Auto_0019a918(void* arg0) {
void* self = arg0;
*(void**)self = GLOBAL_0019A9F4;
uint8_t state = ((uint8_t*)self)[4];
if (state != 3) {
    void* p = *(void**)((uint8_t*)self + 0x3c);
    if (p != 0) {
        ((void (*)(void*))(((void**)p)[1]))(p);
    }
}
((uint8_t*)self)[4] = 3;
void* p100 = (uint8_t*)self + 0x100;
*(void**)p100 = GLOBAL_0019A9F8;
FUN_00181594(p100);
void* q = (uint8_t*)p100 + 4;
q = FUN_00554e4c(q);
q = (uint8_t*)q - 0x34;
q = FUN_0053eb4c(q);
q = (uint8_t*)q - 0x28;
*(void**)q = GLOBAL_0019A9FC;
q = FUN_0053eb4c(q);
q = (uint8_t*)q - 0x30;
q = FUN_0053eb4c(q);
q = (uint8_t*)q - 0x28;
*(void**)q = GLOBAL_0019A9FC;
q = FUN_0053eb4c(q);
*(void**)((uint8_t*)q - 0x50) = GLOBAL_0019AA00;
void* r4 = (uint8_t*)q - 0x50;
uint8_t state2 = *((uint8_t*)q - 0x4c);
if (state2 != 3) {
    void* p2 = *(void**)((uint8_t*)r4 + 0x3c);
    if (p2 != 0) {
        ((void (*)(void*))(((void**)p2)[1]))(p2);
    }
}
((uint8_t*)r4)[4] = 3;
void* globalObj = *(void**)(GLOBAL_0019AA04 + 0x18c);
if (globalObj != 0) {
    void** vt = *(void***)globalObj;
    void (*fn)(void*, void*) = (void (*)(void*, void*))vt[3];
    fn(globalObj, *(void**)((uint8_t*)r4 + 0x3c));
}
return r4;
}
