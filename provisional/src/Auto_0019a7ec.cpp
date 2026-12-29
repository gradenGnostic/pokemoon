// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* GLOBAL_0019A8D0;
extern void* GLOBAL_0019A8D4;
extern uint8_t GLOBAL_0019A8D8[];
extern void* GLOBAL_0019A8DC;
extern void* GLOBAL_0019A8E0;
extern void* GLOBAL_0019A8E4;
void* FUN_001b6a18(void*, void*);
void* FUN_00238d5c(void);
extern "C" void* Auto_0019a7ec(void* arg0, void* arg1, int32_t arg2, void* arg3, float arg4) __asm__("Auto_0019a7ec");
extern "C" void* Auto_0019a7ec(void* arg0, void* arg1, int32_t arg2, void* arg3, float arg4) {
void* self = arg0;
*(void**)self = GLOBAL_0019A8D0;
((uint8_t*)self)[4] = 3;
*(void**)((uint8_t*)self + 8) = GLOBAL_0019A8D4;
*(uint32_t*)((uint8_t*)self + 0x0c) = 0;
*(uint32_t*)((uint8_t*)self + 0x10) = 0;
((uint8_t*)self)[0x0d] = 2;
*(void**)((uint8_t*)self + 0x30) = arg1;
*(void**)((uint8_t*)self + 0x34) = arg3;
((uint8_t*)self)[0x2c] = 1;
((uint8_t*)self)[0x38] = 0;
((uint8_t*)self)[0x40] = 1;
void* globalObj = *(void**)(GLOBAL_0019A8D8 + 0x18c);
if (globalObj != 0) {
    void** vt = *(void***)globalObj;
    void* (*fn)(void*) = (void* (*)(void*))vt[2];
    *(void**)((uint8_t*)self + 0x3c) = fn(globalObj);
} else {
    *(void**)((uint8_t*)self + 0x3c) = 0;
}
*(void**)self = GLOBAL_0019A8DC;
*(uint32_t*)((uint8_t*)self + 0x44) = 1;
void* r0 = FUN_001b6a18((uint8_t*)self + 0x48, (uint8_t*)arg2 + 0x5c);
r0 = (uint8_t*)r0 + 0x58;
r0 = FUN_001b6a18(r0, (uint8_t*)arg2 + 0x78);
void* base = (uint8_t*)r0 - 0xa0;
*(uint32_t*)((uint8_t*)r0 + 0x58) = 1;
r0 = (uint8_t*)r0 + 0x58;
*(void**)((uint8_t*)r0 + 0x08) = GLOBAL_0019A8E0;
r0 = (uint8_t*)r0 + 0x08;
*(void**)((uint8_t*)r0 + 0x04) = GLOBAL_0019A8E4;
*(uint32_t*)((uint8_t*)r0 + 0x08) = 0;
*(uint32_t*)((uint8_t*)r0 + 0x0c) = 0;
*(uint32_t*)((uint8_t*)r0 + 0x10) = 0;
*(uint32_t*)((uint8_t*)r0 + 0x14) = 0;
*(float*)((uint8_t*)base + 0x118) = arg4;
*((uint8_t*)base + 0x11c) = 0;
void* p = FUN_00238d5c();
*(void**)((uint8_t*)base + 0xfc) = (uint8_t*)p + 0x104;
return base;
}
