// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_0x190d9c(uint32_t);
void FUN_0x234a48(void*, void*);
void FUN_0x1b6350(void*, void*, int32_t);
extern "C" uint32_t Auto_0019a744(int32_t* arg0, void* arg1, int32_t arg2) __asm__("Auto_0019a744");
extern "C" uint32_t Auto_0019a744(int32_t* arg0, void* arg1, int32_t arg2) {
uint8_t* self = (uint8_t*)arg0;
void* ctrl = *(void**)(self + 0x98);
if (*(uint8_t*)((uint8_t*)ctrl + 4) == 0) {
    void** vt = *(void***)self;
    return ((uint32_t(*)(void*, void*, int32_t))vt[7])(self, arg1, arg2);
}
void* node = FUN_0x190d9c(0x20);
if (node != 0) {
    FUN_0x234a48(node, arg1);
}
void* container = (void*)(self + 0x48);
FUN_0x1b6350(container, node, arg2);
uint32_t* rc = (uint32_t*)((uint8_t*)node + 4);
uint32_t val = *rc - 1;
*rc = val;
if (val == 0) {
    uint8_t b = *(uint8_t*)((uint8_t*)node + 8);
    if (b == 0) {
        *(uint8_t*)((uint8_t*)node + 8) = 1;
        void** vt = *(void***)node;
        ((void(*)(void*))vt[1])(node);
    }
}
return 0;
}
