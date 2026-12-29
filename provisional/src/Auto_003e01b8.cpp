// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint8_t* PTR_003e027c;
extern void* PTR_003e0280;
extern void* PTR_003e0284;
uint32_t FUN_003d18a0(void);
void* FUN_0010736c(void);
void* FUN_00105500(void*, void*);
void* FUN_003f5b9c(void*, void*, uint32_t, void*, void*);
void FUN_0035f234(void*, uint32_t);
extern "C" uint8_t Auto_003e01b8(void* arg0) __asm__("Auto_003e01b8");
extern "C" uint8_t Auto_003e01b8(void* arg0) {
uint8_t* self = (uint8_t*)arg0;
if (self[4] == 0) return 0;
if (((uint8_t*)PTR_003e027c)[(uintptr_t)arg0] == 0) return 0;
if (FUN_003d18a0() != 0) return 0;
if (*(void**)(self + 8) == 0) {
    void* obj = FUN_0010736c();
    void* (*fn34)(void*) = *(void*(*)(void*))((uint8_t*)*(void**)obj + 0x34);
    void* tmp = fn34(obj);
    void* r = FUN_00105500(PTR_003e0280, tmp);
    if (r != 0) {
        void* obj2 = FUN_0010736c();
        void* (*fn34b)(void*) = *(void*(*)(void*))((uint8_t*)*(void**)obj2 + 0x34);
        void* tmp2 = fn34b(obj2);
        r = FUN_003f5b9c(r, (void*)(self + 0x10), 4, PTR_003e0284, tmp2);
    }
    *(void**)(self + 8) = r;
    FUN_0035f234(*(void**)((uint8_t*)r + 8), 15);
    void** p = *(void***)(self + 0x5978);
    if (p != 0) {
        void (*fn8)(void*) = *(void(*)(void*))((uint8_t*)*p + 8);
        fn8((void*)p);
    }
}
return 1;
}
