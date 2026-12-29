// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t FUN_003f0bb8(void* arg0);
void* FUN_00105500(uint32_t arg0, uint32_t arg1);
void* FUN_003f467c(void* arg0, uint32_t arg1);
void FUN_003f0c08(void* arg0, void* arg1);
extern uint32_t DAT_002d616c;
extern "C" void Auto_002d60e0(void* arg0, uint32_t arg1) __asm__("Auto_002d60e0");
extern "C" void Auto_002d60e0(void* arg0, uint32_t arg1) {
void* r6 = *(void**)((uint8_t*)arg0 + 0x20);
uint32_t t = FUN_003f0bb8(r6);
void* obj = FUN_00105500(0x20, t);
void* r5;
if (obj == 0) {
    r5 = 0;
} else {
    r5 = obj;
    uint32_t t2 = FUN_003f0bb8(r6);
    void* inited = FUN_003f467c(r5, t2);
    *(uint32_t*)((uint8_t*)inited + 0x18) = 0;
    *(uint32_t*)inited = DAT_002d616c;
    r5 = inited;
    *(uint32_t*)((uint8_t*)inited + 0x1C) = 0;
}
FUN_003f0c08(r6, r5);
*(uint32_t*)((uint8_t*)r5 + 0x18) = arg1;
}
