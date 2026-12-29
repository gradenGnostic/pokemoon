// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_00232050(void*);
void FUN_00241f70(void*,uint32_t);
void FUN_00241fcc(void*,uint32_t);
void FUN_00242098(void*);
extern "C" void Auto_001abf98(void* arg0, uint32_t* arg1) __asm__("Auto_001abf98");
extern "C" void Auto_001abf98(void* arg0, uint32_t* arg1) {
uint8_t* r4 = (uint8_t*)arg0;
uint8_t* r6 = (uint8_t*)arg1;
void* tmp = FUN_00232050(arg0);
uint8_t* r5 = tmp ? (uint8_t*)*(void**)((uint8_t*)tmp + 0xc) + 0x50 : (uint8_t*)0x50;
((void(*)(void*))*(void**)((uint8_t*)*(void**)r5 + 8))(r5);
uint8_t* node = *(uint8_t**)(r4 + 0x74);
if (node) {
    void* a = *(void**)(node + 0x90);
    FUN_00241f70(a, 0);
    a = *(void**)(node + 0x90);
    FUN_00241fcc(a, 0);
    FUN_00241f70(node, 0);
    FUN_00241fcc(node, 0);
    void* a2 = *(void**)(node + 0x90);
    *(void**)((uint8_t*)a2 + 0x74) = 0;
    a = *(void**)(node + 0x90);
    FUN_00242098(a);
    *(void**)(node + 0x90) = 0;
    void* cb = *(void**)(node + 0x94);
    *(void**)(node + 0x94) = 0;
    uint32_t stk[3];
    stk[0] = *(const uint32_t*)(r6 + 0);
    stk[1] = *(const uint32_t*)(r6 + 4);
    stk[2] = *(const uint32_t*)(r6 + 8);
    ((void(*)(void*,void*,void*))cb)(node, stk, node + 0x98);
}
((void(*)(void*))*(void**)((uint8_t*)*(void**)r5 + 0xc))(r5);
}
