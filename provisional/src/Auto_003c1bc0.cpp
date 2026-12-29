// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* f_0015e3c0(uint32_t);
void* f_0015e12c(void*, uint32_t);
void* f_004b4a00(uint32_t, void*, uint32_t);
void* f_003bfb9c(uint32_t);
void* f_00356304(void*, void*, uint32_t, void*, uint32_t);
uint32_t f_00355f6c(void*, uint32_t, void*);
extern "C" uint16_t Auto_003c1bc0(void* arg0, void* arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_003c1bc0");
extern "C" uint16_t Auto_003c1bc0(void* arg0, void* arg1, uint32_t arg2, uint32_t arg3) {
uint8_t* self = (uint8_t*)arg0;
void* found = f_0015e3c0(arg2);
void* created = 0;
uint32_t createdFlag = 0;
if (found == 0) {
    void* p = *(void**)(self + 0x14);
    if (p != 0) {
        found = f_0015e12c(p, arg2);
    }
    if (found == 0) {
        void* alloc = *(void**)(self + 0x0C);
        created = f_004b4a00(0x30, alloc, 1);
        if (created == 0) {
            found = 0;
        } else {
            void* alloc2 = *(void**)(self + 0x0C);
            void* (*getfn)(void*) = (void* (*)(void*))(*(void**)(*(uint8_t**)alloc2 + 0x34));
            void* v = getfn(alloc2);
            void* a = f_003bfb9c(10);
            found = f_00356304(created, a, arg2, v, 0);
        }
        createdFlag = 1;
    }
}
uint32_t result = 0;
if (found != 0) {
    result = f_00355f6c(found, arg3, arg1);
    if (createdFlag != 0) {
        void (*dtor)(void*) = (void (*)(void*))(*(void**)(*(uint8_t**)found + 4));
        dtor(found);
    }
}
return (uint16_t)result;
}
