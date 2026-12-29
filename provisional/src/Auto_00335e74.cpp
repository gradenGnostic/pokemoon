// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_003399d4(void*);
extern void* DAT_00335f34;
extern void* DAT_00335f38;
extern void* DAT_00335f40;
extern uint8_t DAT_00335f3c[];
extern uint8_t DAT_00335f44[];
extern "C" void Auto_00335e74(uint32_t* arg0) __asm__("Auto_00335e74");
extern "C" void Auto_00335e74(uint32_t* arg0) {
uint8_t* o = (uint8_t*)arg0;
*(void**)o = (void*)DAT_00335f3c;
*(uint32_t*)(o + 4) = 0;
void* a = DAT_00335f34;
void* b = DAT_00335f38;
if (a || b) {
    *(void**)(o + 4) = a ? a : b;
} else {
    *(void**)(o + 4) = *(void**)DAT_00335f40;
}
DAT_00335f34 = 0;
void* p = (void*)(o + 8);
p = FUN_003399d4(p);
*(uint32_t*)((uint8_t*)p + 0x8c) = 0;
*(void**)((uint8_t*)p) = (void*)((uint8_t*)DAT_00335f44 + 0x14);
void** p2 = (void**)((uint8_t*)p - 8);
*p2 = (void*)DAT_00335f44;
*(uint32_t*)((uint8_t*)p2 + 0x98) = 0;
*(uint32_t*)((uint8_t*)p2 + 0x2c) = 0;
*(uint32_t*)((uint8_t*)p2 + 0x38) = 0;
*(uint32_t*)((uint8_t*)p2 + 0x30) = 0;
*(uint32_t*)((uint8_t*)p2 + 0x3c) = 0;
*(uint32_t*)((uint8_t*)p2 + 0x34) = 0;
*(uint32_t*)((uint8_t*)p2 + 0x40) = 0;
*(uint32_t*)((uint8_t*)p2 + 0x54) = 0;
*(uint32_t*)((uint8_t*)p2 + 0x58) = 0;
*(uint32_t*)((uint8_t*)p2 + 0x5c) = 0;
*(uint32_t*)((uint8_t*)p2 + 0x60) = 0;
*(uint32_t*)((uint8_t*)p2 + 0x64) = 0;
*(uint32_t*)((uint8_t*)p2 + 0x68) = 0;
*(uint32_t*)((uint8_t*)p2 + 0x6c) = 0;
*(uint32_t*)((uint8_t*)p2 + 0x70) = 0;
}
