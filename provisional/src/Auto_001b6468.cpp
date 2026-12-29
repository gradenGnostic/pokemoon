// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_001823e0(void*);
void FUN_0053eab4(void*, void*, void*);
extern "C" void Auto_001b6468(void* arg0) __asm__("Auto_001b6468");
extern "C" void Auto_001b6468(void* arg0) {
uint8_t* r4 = (uint8_t*)arg0;
uint8_t stack[0x30];
uint8_t* sp = stack;
FUN_001823e0(sp + 0x28);
FUN_0053eab4(sp, r4 + 0x30, sp + 0x28);
uint8_t* sentinel = *(uint8_t**)(r4 + 0x44);
uint8_t* node = *(uint8_t**)sentinel;
if (node != sentinel) {
    uint8_t* next = *(uint8_t**)node;
    uint8_t* prev = *(uint8_t**)(node + 4);
    *(uint8_t**)prev = next;
    *(uint8_t**)(next + 4) = prev;
    uint32_t* countPtr = (uint32_t*)(r4 + 0x48);
    *countPtr = *countPtr - 1;
    uint8_t* obj = *(uint8_t**)(node + 8);
    uint32_t* usePtr = (uint32_t*)(obj + 4);
    uint32_t newVal = *usePtr - 1;
    *usePtr = newVal;
    if (newVal == 0 && *(uint8_t*)(obj + 8) == 0) {
        *(uint8_t*)(obj + 8) = 1;
        void* vptr = *(void**)obj;
        ((void(*)(void*))(((void**)vptr)[1]))(obj);
    }
    *(void**)node = *(void**)(r4 + 0x38);
    *(void**)(r4 + 0x38) = node;
}
uint8_t* spObj = *(uint8_t**)sp;
uint32_t* spUsePtr = (uint32_t*)(spObj + 4);
uint32_t spNewVal = *spUsePtr - 1;
*spUsePtr = spNewVal;
if (spNewVal == 0 && *(uint8_t*)(spObj + 8) == 0) {
    *(uint8_t*)(spObj + 8) = 1;
    void* spVptr = *(void**)spObj;
    ((void(*)(void*))(((void**)spVptr)[1]))(spObj);
}
return;
}
