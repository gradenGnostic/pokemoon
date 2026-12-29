// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_3f0bb8(void*);
void* FUN_105500(uint32_t, void*);
void* FUN_3f467c(void*, void*);
void* FUN_2e10b0(void*);
void* FUN_108a70(void*, uint32_t);
uint8_t FUN_3ed8d8(void);
void FUN_3f0c08(void*, void*);
extern "C" void* Auto_002d4ca8(void* arg0, void* arg1) __asm__("Auto_002d4ca8");
extern "C" void* Auto_002d4ca8(void* arg0, void* arg1) {
void* r6 = *(void**)((uint8_t*)arg0 + 0x20);
void* heap = FUN_3f0bb8(r6);
void* obj = FUN_105500(0x174, heap);
void* r4;
if (obj == 0) {
    r4 = 0;
} else {
    r4 = obj;
    heap = FUN_3f0bb8(r6);
    void* r0 = FUN_3f467c(r4, heap);
    *(uint32_t*)r0 = 0;
    *(uint32_t*)((uint8_t*)r0 + 0x18) = 0;
    uint8_t* p = (uint8_t*)r0 + 0x2c;
    *p = 0;
    r0 = FUN_2e10b0(p + 4);
    *(uint32_t*)((uint8_t*)r0 + 0x28) = 0;
    *(uint32_t*)((uint8_t*)r0 + 0x2c) = 0;
    *(uint32_t*)((uint8_t*)r0 + 0x30) = 0;
    *((uint8_t*)r0 + 0x34) = 1;
    *(uint32_t*)((uint8_t*)r0 + 0x54) = 0;
    *((uint8_t*)r0 + 0x58) = 0;
    *((uint8_t*)r0 + 0x59) = 0;
    uint8_t* r4b = (uint8_t*)r0 - 4;
    *((uint8_t*)r0 + 0x5a) = 0;
    FUN_108a70((void*)((uint8_t*)r0 + 0x35), 0x1e);
    uint8_t* r5 = r4b - 0x2c;
    uint32_t* q = (uint32_t*)(r4b + 0xe8);
    q[0] = 0;
    q[1] = 0;
    q[2] = 0;
    q[3] = 0;
    q[4] = 0;
    *((uint8_t*)q + 0x14) = 0;
    *((uint8_t*)q + 0x15) = FUN_3ed8d8();
    q[6] = 0;
    q[7] = 0;
    q[8] = 0;
    *((uint8_t*)q + 0x24) = 0;
    *((uint8_t*)q + 0x25) = 0;
    *((uint8_t*)q + 0x26) = 1;
    q[10] = 0;
    *(uint32_t*)((uint8_t*)q + 0x2c) = 0;
    void* r0b = FUN_2e10b0((void*)(r5 + 0x148));
    void* r4final = (void*)((uint8_t*)r0b - 0x148);
    *(uint32_t*)((uint8_t*)r0b - 0x130) = 0;
    r4 = r4final;
}
FUN_3f0c08(r6, r4);
return r4;
}
