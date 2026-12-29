// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_00230218(void*, int32_t);
void FUN_001a47a8(void*, void*);
extern uint32_t DAT_001a4aec;
extern void* DAT_001a4af0;
extern uint32_t DAT_001a4af4;
extern "C" void Auto_001a4a68(void* arg0) __asm__("Auto_001a4a68");
extern "C" void Auto_001a4a68(void* arg0) {
uint8_t* p = (uint8_t*)arg0 + 0x7c;
void* v = *(void**)p;
void* f = *(void**)((uint8_t*)v + 8);
((void(*)(void*))f)(p);
uint32_t g1 = DAT_001a4aec;
uint32_t x = *(uint32_t*)((uint8_t*)arg0 + 0x6c);
void* g2 = DAT_001a4af0;
if (x == g1) {
    FUN_00230218(arg0, 1);
    *(uint32_t*)((uint8_t*)arg0 + 0x24) = 10;
} else {
    uint8_t sp[0x10];
    uint32_t g3 = DAT_001a4af4;
    *(uint32_t*)(sp + 0) = g3;
    *(void**)(sp + 4) = g2;
    *(uint32_t*)(sp + 8) = 0x73;
    FUN_001a47a8(arg0, sp);
}
void* v2 = *(void**)p;
void* f2 = *(void**)((uint8_t*)v2 + 0xc);
((void(*)(void*))f2)(p);
}
