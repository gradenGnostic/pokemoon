// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_0025f210(void*, int32_t);
void FUN_001076a8(void*);
void FUN_00107730(void*);
extern "C" void Auto_0025a3b8(uint32_t* arg0, uint32_t* arg1) __asm__("Auto_0025a3b8");
extern "C" void Auto_0025a3b8(uint32_t* arg0, uint32_t* arg1) {
uint32_t* self = arg0;
uint32_t* node = arg1;
uint32_t idx = *node;
if (((*self >> idx) & 1U) == 0U) return;
if (*((uint8_t*)node + 4) != 1) FUN_0025f210(node, 1);
void* lock = (uint8_t*)self + 0x10;
FUN_001076a8(lock);
void* nxt = *(void**)((uint8_t*)node + 0x24);
void* prv = *(void**)((uint8_t*)node + 0x28);
if (nxt == 0 && prv == 0) {
    *(void**)((uint8_t*)self + 4) = 0;
    *(void**)((uint8_t*)self + 8) = 0;
} else {
    if (prv != 0) {
        *(void**)((uint8_t*)prv + 0x24) = nxt;
        if (nxt == 0) *(void**)((uint8_t*)self + 4) = prv;
    }
    if (nxt != 0) {
        *(void**)((uint8_t*)nxt + 0x28) = prv;
        if (prv == 0) *(void**)((uint8_t*)self + 8) = nxt;
    }
}
uint32_t bit = *node;
*self = *self & ~(1U << bit);
uint16_t cnt = *(uint16_t*)((uint8_t*)self + 0x0C);
--cnt;
*(uint16_t*)((uint8_t*)self + 0x0C) = cnt;
FUN_00107730(lock);
}
