// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_00105500(uint32_t, uint32_t);
void FUN_00366968(void*);
void FUN_00364b94(void*, uint32_t, uint32_t);
extern "C" void Auto_00417e04(void* arg0) __asm__("Auto_00417e04");
extern "C" void Auto_00417e04(void* arg0) {
void* p = FUN_00105500(0x17cu, *(uint32_t*)((const uint8_t*)arg0 + 0x28));
if (p != 0) {
    FUN_00366968(p);
}
*(void**)((uint8_t*)arg0 + 0x20) = p;
FUN_00364b94(p, *(uint32_t*)((const uint8_t*)arg0 + 0x28), *(uint32_t*)((const uint8_t*)arg0 + 0x04));
uint32_t i = 0u;
while (i < 8u) {
    uint8_t* slot = (uint8_t*)arg0 + 0x2c + i * 20u;
    *(int32_t*)slot = -1;
    *(int32_t*)(slot + 4) = -1;
    *(int32_t*)(slot + 8) = -1;
    *(int32_t*)(slot + 12) = -1;
    *(int32_t*)(slot + 16) = -1;
    ++i;
}
}
