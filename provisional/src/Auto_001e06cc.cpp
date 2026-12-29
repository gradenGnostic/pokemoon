// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* g_001e07a8;
extern uint8_t g_001e07ac[];
extern void* g_001e07b0;
extern void* g_001e07b4;
void* FUN_0017a570(uint32_t);
void* FUN_00190d9c(uint32_t);
extern "C" int32_t Auto_001e06cc() __asm__("Auto_001e06cc");
extern "C" int32_t Auto_001e06cc() {
void* r6 = &g_001e07a8;
void** vt = *(void***)r6;
((void(*)(void*))vt[2])(r6);
void* r8 = g_001e07ac;
uint32_t r0v = *(uint32_t*)((uint8_t*)r8 + 4);
void* r4 = 0;
if (r0v == 0) {
    r4 = FUN_0017a570(0x18);
    if (r4 != 0) {
        *(uint32_t*)r4 = 0;
        *(uint32_t*)((uint8_t*)r4 + 4) = 0;
        *(uint32_t*)((uint8_t*)r4 + 8) = 0;
        *(uint32_t*)((uint8_t*)r4 + 0xc) = 0;
        *(uint32_t*)((uint8_t*)r4 + 0x10) = 0;
        *(uint32_t*)((uint8_t*)r4 + 0x14) = 0;
        uint32_t r7 = 1;
        void* r5 = FUN_00190d9c(0xc);
        void* r0b = FUN_00190d9c(0xc);
        *(void**)((uint8_t*)r5 + 8) = r0b;
        *(uint32_t*)r5 = *(uint32_t*)r4;
        *(uint32_t*)((uint8_t*)r5 + 4) = r7;
        *(void**)r4 = r5;
        void* alloc2 = *(void**)((uint8_t*)r5 + 8);
        void** r1 = (void**)((uint8_t*)r4 + 8);
        *r1 = alloc2;
        *(r1 + 1) = (void*)((uint8_t*)alloc2 + 0xc);
        void* r0c = *(void**)((uint8_t*)r4 + 8);
        void* r2 = (void*)((uint8_t*)r0c + 0xc);
        *(void**)((uint8_t*)r4 + 0x10) = r0c;
        *(void**)((uint8_t*)r4 + 8) = r2;
        *(void**)r0c = r0c;
        void* r0d = *(void**)((uint8_t*)r4 + 0x10);
        *(void**)((uint8_t*)r0d + 4) = r0d;
    }
    g_001e07b0 = r4;
}
g_001e07b4 = r8;
uint32_t r0v2 = *(uint32_t*)((uint8_t*)r8 + 4);
uint32_t r4ret = r0v2 + 1;
*(uint32_t*)((uint8_t*)r8 + 4) = r4ret;
void** vt6 = *(void***)r6;
((void(*)(void*))vt6[3])(r6);
return (int32_t)r4ret;
}
