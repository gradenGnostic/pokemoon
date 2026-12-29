// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint8_t DAT_00323ea4[];
void FUN_003252fc(void*);
extern "C" uint32_t* Auto_00323de0(uint32_t* arg0) __asm__("Auto_00323de0");
extern "C" uint32_t* Auto_00323de0(uint32_t* arg0) {
uint8_t* o = (uint8_t*)arg0;
*(void**)o = (void*)DAT_00323ea4;
*(void**)(o + 8) = (void*)((uint8_t*)DAT_00323ea4 + 0x14);
void* p = *(void**)(o + 0x20);
if (p) {
    void** vt = *(void***)p;
    void (*del)(void*) = (void(*)(void*))vt[1];
    if (del) del(p);
    *(void**)(o + 0x20) = 0;
}
p = *(void**)(o + 0x1c);
if (p) {
    void** vt = *(void***)p;
    void (*del)(void*) = (void(*)(void*))vt[1];
    if (del) del(p);
    *(void**)(o + 0x1c) = 0;
}
p = *(void**)(o + 0x18);
if (p) {
    void** vt = *(void***)p;
    void (*del)(void*) = (void(*)(void*))vt[1];
    if (del) del(p);
    *(void**)(o + 0x18) = 0;
}
p = *(void**)(o + 0x14);
if (p) {
    void** vt = *(void***)p;
    void (*del)(void*) = (void(*)(void*))vt[1];
    if (del) del(p);
    *(void**)(o + 0x14) = 0;
}
void* obj4 = *(void**)(o + 4);
for (uint32_t i = 0; i < 2; ++i) {
    void* elem = *(void**)(o + 0x90 + i * 8);
    void** vt = *(void***)obj4;
    void (*fn)(void*, void*) = (void(*)(void*, void*))vt[4];
    if (fn) fn(obj4, elem);
}
FUN_003252fc(o + 0x24);
return (uint32_t*)o;
}
