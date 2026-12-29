// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void* FUN_00184600(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3);
extern "C" void* FUN_001c9e48(void* arg0);
extern "C" void* FUN_002389c4(void* arg0);
extern "C" void  FUN_0023860c(void* arg0);
extern "C" void* FUN_0017a570(uint32_t size);
extern "C" void* FUN_002182b4(void* arg0);
extern uint32_t g_literal_00240264;
extern uint32_t g_literal_00240268;
extern uint32_t g_literal_0024026C;
extern uint32_t g_literal_00240270;
extern uint8_t g_global_00240274[];
extern "C" void* Auto_00240120(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_00240120");
extern "C" void* Auto_00240120(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) {
uint8_t* base = (uint8_t*)FUN_00184600(arg0, arg1, arg2, arg3);
*(uint32_t*)(base + 0x0) = g_literal_00240264;
uint8_t* p = (uint8_t*)FUN_001c9e48(base + 0x128);
uint8_t* obj = p - 0x128;
uint8_t* q = p + 0x20;
*(uint32_t*)(q + 0x0) = g_literal_00240268;
*(uint32_t*)(q + 8) = 0;
*(uint32_t*)(q + 0xC) = 0;
*(uint32_t*)(q + 0x10) = 0;
*(uint32_t*)(q + 0x14) = 0;
*(uint32_t*)(q + 4) = g_literal_0024026C;
*(uint32_t*)(obj + 0x164) = 0;
*(uint32_t*)(obj + 0x168) = g_literal_00240270;
uint8_t* s1 = (uint8_t*)FUN_002389c4(obj + 0x170);
uint8_t* r4 = s1 - 8;
*(uint32_t*)(s1 + 0x40) = 0;
*(uint32_t*)(s1 + 0x44) = 0;
*(uint8_t*)(r4 + 0x41) = 0;
FUN_0023860c(r4 + 8);
*(uint32_t*)(r4 + 0x58) = g_literal_00240270;
*(uint32_t*)(r4 + 0x50) = 0;
uint8_t* s2 = (uint8_t*)FUN_002389c4(r4 + 0x60);
r4 = s2 - 8;
*(uint32_t*)(s2 + 0x40) = 0;
*(uint32_t*)(s2 + 0x44) = 0;
*(uint8_t*)(r4 + 0x41) = 0;
FUN_0023860c(r4 + 8);
*(uint32_t*)(r4 + 0x50) = 0;
*(uint32_t*)(r4 + 0x5C) = 0;
r4 = r4 - 0x1C0;
*(uint8_t*)(r4 + 0x221) = 0;
*(uint32_t*)(r4 + 0x218) = 0;
*(uint32_t*)(r4 + 0x88) = 0;
*(uint32_t*)(r4 + 0x124) = 0;
*(void**)(r4 + 0x9C) = r4;
*(uint8_t*)(r4 + 0x160) = 0;
if (*(uint8_t*)(r4 + 0x24) != 0) {
    uint8_t* ref = *(uint8_t**)(r4 + 0x1C);
    *(uint8_t*)(r4 + 0x24) = 0;
    if (ref != 0) {
        uint8_t* g = g_global_00240274;
        void (*lock_fn)(void*) = (void (*)(void*))(*(void**)(*(uint8_t**)g + 8));
        lock_fn(g);
        *(uint16_t*)(ref + 0x16) = (uint16_t)(*(uint16_t*)(ref + 0x16) - 1);
        void (*unlock_fn)(void*) = (void (*)(void*))(*(void**)(*(uint8_t**)g + 0xC));
        unlock_fn(g);
    }
}
*(uint8_t*)(r4 + 0x54) = 1;
*(uint8_t*)(r4 + 0x220) = 0;
void* allocated = FUN_0017a570(0x48);
if (allocated != 0) {
    allocated = FUN_002182b4(allocated);
}
*(void**)(r4 + 0x224) = allocated;
return (void*)r4;
}
