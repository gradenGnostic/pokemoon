// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_00190d74(void*);
extern "C" void Auto_005839d0(uint32_t* arg0) __asm__("Auto_005839d0");
extern "C" void Auto_005839d0(uint32_t* arg0) {
if (!arg0) return;
uint8_t* o = (uint8_t*)arg0;
void* begin = *(void**)(o + 0);
void* end = *(void**)(o + sizeof(void*));
if (begin != end) {
    for (uint8_t* p = (uint8_t*)begin; p != (uint8_t*)end; p += 0x2c) {
        void** vtable = *(void***)p;
        void (*dtor)(void*) = (void(*)(void*))vtable[0];
        dtor(p);
    }
    *(void**)(o + sizeof(void*)) = begin;
}
void* toFree = *(void**)(o + 0);
*(void**)(o + 0) = 0;
*(void**)(o + sizeof(void*)) = 0;
*(void**)(o + 2 * sizeof(void*)) = 0;
FUN_00190d74(toFree);
}
