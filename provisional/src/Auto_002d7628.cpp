// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_003f0bb8(void*);
void* FUN_00105500(uint32_t, void*);
void* FUN_003f467c(void*, void*);
void* FUN_001048b4(void*);
void* FUN_0015e03c(void*, void*, void*);
extern uint32_t DAT_002d76d4;
extern "C" void* Auto_002d7628(void* arg0, void* arg1) __asm__("Auto_002d7628");
extern "C" void* Auto_002d7628(void* arg0, void* arg1) {
uint8_t* v6 = *(uint8_t**)((uint8_t*)arg0 + 0x20);
void* t = FUN_003f0bb8(v6);
uint8_t* obj = (uint8_t*)FUN_00105500(0x5c, t);
if (obj == 0) {
    return 0;
}
{
    void* v7 = FUN_003f0bb8(v6);
    uint8_t* r4 = (uint8_t*)FUN_003f467c(obj, v7);
    *(uint32_t*)(r4 + 0x00) = DAT_002d76d4;
    *(uint32_t*)(r4 + 0x18) = 0;
    r4[0x1c] = 0;
    *(uint32_t*)(r4 + 0x20) = 0;
    *(uint32_t*)(r4 + 0x28) = 0;
    *(uint32_t*)(r4 + 0x24) = 0x65;
    *(uint32_t*)(r4 + 0x2c) = 0;
    r4[0x28] = 0;
    r4[0x2c] = 0;
    {
        void* v2 = FUN_001048b4((void*)DAT_002d76d4);
        uint8_t* r0 = (uint8_t*)FUN_0015e03c(r4 + 0x30, v7, v2);
        return (void*)(r0 - 0x30);
    }
}
}
