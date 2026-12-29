// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* sub_412108(void*);
void sub_30181c(void*);
void* sub_414b78(void*);
void sub_358200(void*);
void* sub_40f448(void*);
extern "C" void* Auto_002f2de8(void* arg0) __asm__("_ZN3app4tool16CharaSimpleModelD1Ev");
extern "C" void* Auto_002f2de8(void* arg0) {
uint8_t* self = (uint8_t*)arg0;
if (*(uint8_t*)(self + 0x20) == 1) {
    void** p = (void**)(self + 0xda4);
    if (*p != 0) {
        void* q = sub_412108(*p);
        sub_30181c(q);
        *p = 0;
    }
    p = (void**)(self + 0xda8);
    if (*p != 0) {
        void* q = sub_414b78(*p);
        sub_30181c(q);
        *p = 0;
    }
    sub_358200(*(void**)(self + 0xdac));
    sub_358200(*(void**)(self + 0xdb0));
}
void** p = (void**)(self + 0xd84);
if (*p != 0) {
    void* obj = *p;
    void** vt = *(void***)obj;
    void* fn = *(void**)((uint8_t*)vt + 4);
    ((void (*)(void*))fn)(obj);
    *p = 0;
}
sub_358200(*(void**)(self + 0x70));
sub_358200(*(void**)(self + 0x6c));
void* member = (void*)(self + 0x74);
void* ret = sub_40f448(member);
return (void*)((uint8_t*)ret - 0x74);
}
