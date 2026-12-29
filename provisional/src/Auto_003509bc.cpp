// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t DAT_00350a40;
extern void FUN_0035eb44(uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3);
extern void FUN_00357cd8(void* arg0);
extern "C" void* Auto_003509bc(void* arg0) __asm__("Auto_003509bc");
extern "C" void* Auto_003509bc(void* arg0) {
uint8_t* self = (uint8_t*)arg0;
uint32_t i = 0;
*(uint32_t*)self = DAT_00350a40;
while (i < 2) {
    uint8_t* slot = self + i * 4;
    if (*(uint32_t*)(slot + 0x0c) != 0) {
        FUN_0035eb44(0x1eu, 0, 0, 0);
    }
    void* p = *(void**)(slot + 0x14);
    if (p != 0) {
        FUN_00357cd8(p);
        *(void**)(slot + 0x14) = 0;
    }
    i = i + 1;
}
return arg0;
}
