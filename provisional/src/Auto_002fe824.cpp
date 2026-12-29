// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* sub_414b78(void*);
void* sub_412108(void*);
void sub_358200(void*);
void sub_301a78(void*, void*);
void* lit_002FE8F8;
extern "C" void* Auto_002fe824(void* arg0) __asm__("_ZN3app4tool27AppToolTrainerIconRenderingD1Ev");
extern "C" void* Auto_002fe824(void* arg0) {
uint8_t* self = (uint8_t*)arg0;
void** p = (void**)(self + 0xcc);
if (*p != 0) {
    void* obj = *p;
    void** vt = *(void***)obj;
    void* fn = *(void**)((uint8_t*)vt + 4);
    ((void (*)(void*))fn)(obj);
    *p = 0;
}
p = (void**)self;
if (*p != 0) {
    sub_301a78(*p, lit_002FE8F8);
    *p = 0;
}
p = (void**)(self + 0x1c);
if (*p != 0) {
    void* obj = *p;
    void** vt = *(void***)obj;
    void* fn = *(void**)((uint8_t*)vt + 4);
    ((void (*)(void*))fn)(obj);
    *p = 0;
}
p = (void**)(self + 0x8);
if (*p != 0) {
    void* obj = *p;
    void** vt = *(void***)obj;
    void* fn = *(void**)((uint8_t*)vt + 4);
    ((void (*)(void*))fn)(obj);
    *p = 0;
}
if (*(void**)(self + 0x18) != 0) sub_358200(*(void**)(self + 0x18));
if (*(void**)(self + 0x20) != 0) sub_358200(*(void**)(self + 0x20));
if (*(void**)(self + 0x40) != 0) sub_358200(*(void**)(self + 0x40));
p = (void**)(self + 0x14);
if (*p != 0) {
    void* obj = *p;
    void** vt = *(void***)obj;
    void* fn = *(void**)((uint8_t*)vt + 4);
    ((void (*)(void*))fn)(obj);
    *p = 0;
}
void* t1 = sub_414b78(self + 0x44);
void* t2 = sub_412108((uint8_t*)t1 - 0x20);
return (void*)((uint8_t*)t2 - 0x24);
}
