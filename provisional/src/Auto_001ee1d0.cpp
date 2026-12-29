// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void f_0x53e594(void*, void*);
void* f_0x245a60();
void f_0x589e08(void*, void*, void*, void*);
void f_0x56ae74(void*, void*, void*, uint32_t);
void f_0x47e210(void*);
extern "C" void Auto_001ee1d0(uint8_t* arg0, uint8_t* arg1) __asm__("Auto_001ee1d0");
extern "C" void Auto_001ee1d0(uint8_t* arg0, uint8_t* arg1) {
uint8_t* self = arg0;
uint8_t* obj = arg1;
uint8_t* p34 = *(uint8_t**)(obj + 0x34);
float tmp;
f_0x53e594(p34, (void*)&tmp);
float s16 = tmp;
if (!*(uint8_t*)(p34 + 4)) {
    f_0x53e594(p34, (void*)&tmp);
    float s17 = tmp;
    if (!*(uint8_t*)(p34 + 4)) {
        uint8_t* r5 = (uint8_t*)f_0x245a60() + 0x50;
        void* v = *(void**)r5;
        ((void(*)(void*))( *(void**)((uint8_t*)v + 8) ))(r5);
        uint8_t st[0x20];
        *(float*)(st + 8) = s16;
        *(float*)(st + 12) = s17;
        f_0x589e08(st + 0x10, self + 0x84, st + 8, self + 0x80);
        uint32_t lhs = *(uint32_t*)(st + 0x10);
        if (lhs != *(uint32_t*)(self + 0x94)) {
            *(uint32_t*)st = lhs;
            f_0x56ae74(st + 0x14, self + 0x84, st, lhs);
        }
        void* v2 = *(void**)r5;
        ((void(*)(void*))( *(void**)((uint8_t*)v2 + 0x0c) ))(r5);
        f_0x47e210(obj);
        return;
    }
}
}
