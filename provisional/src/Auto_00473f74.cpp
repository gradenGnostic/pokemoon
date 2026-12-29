// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* g_0047415C;
extern uint32_t g_00474160;
extern uint32_t g_00474164;
extern uint32_t g_00474168;
void FUN_001074bc(uint32_t arg0, uint32_t arg1, uint32_t arg2);
void* FUN_004692c8(void* arg0);
void* FUN_00100050(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3);
void* FUN_00105500(uint32_t arg0, void* arg1);
void* FUN_004b4968(uint32_t arg0, void* arg1);
extern "C" void* Auto_00473f74(void* arg0, void* arg1) __asm__("Auto_00473f74");
extern "C" void* Auto_00473f74(void* arg0, void* arg1) {
uint8_t* p = (uint8_t*)arg0;
if (g_0047415C != (void*)0) {
    FUN_001074bc(0, 0, 0);
}
g_0047415C = (void*)p;
*(uint32_t*)p = g_00474160;
void* t = FUN_004692c8((void*)(p + 8));
t = FUN_00100050((void*)((uint8_t*)t + 0x248), g_00474164, 0x14, 2);
((uint8_t*)t)[0x28] = 0;
*(uint32_t*)((uint8_t*)t + 0x2c) = 0;
uint8_t* base = (uint8_t*)t - 0x250;
*(uint32_t*)((uint8_t*)t + 0x40) = 0;
uint8_t* t2 = (uint8_t*)t + 0x44;
*(uint32_t*)t2 = 0;
*(uint32_t*)(t2 + 4) = 0;
*(uint32_t*)(t2 + 8) = 0;
*(uint32_t*)(t2 + 0xc) = 0;
*(uint32_t*)(t2 + 0x10) = 0;
void* callArg = (void*)(base + 0x2b0);
*(uint32_t*)(base + 0x2a8) = 0;
t = FUN_004692c8(callArg);
t = FUN_004692c8((void*)((uint8_t*)t + 0x248));
t = FUN_004692c8((void*)((uint8_t*)t + 0x248));
uint8_t* r7 = (uint8_t*)t - 0x740;
((uint8_t*)t)[0x248] = 0;
for (uint32_t i = 0; i < 2; i++) {
    uint8_t* entry = r7 + (i * 5) * 4 + 0x250;
    void* cur = *(void**)entry;
    if (cur != (void*)0) {
        /* non-null path present in asm but no call instruction shown */
    }
    void* obj = FUN_00105500(0x10, arg1);
    if (obj != (void*)0) {
        *(uint32_t*)((uint8_t*)obj + 0) = 0;
        *(uint32_t*)((uint8_t*)obj + 4) = 0;
        *(uint32_t*)((uint8_t*)obj + 8) = 0;
        ((uint8_t*)obj)[0xc] = 0;
    }
    *(void**)entry = obj;
    void* buf = FUN_004b4968(0x320, arg1);
    if (buf != (void*)0) {
        buf = FUN_00100050(buf, g_00474168, 0x10, 0x32);
    }
    *(void**)(entry + 4) = buf;
    *(uint32_t*)(entry + 8) = 0x32;
    uint8_t* node = *(uint8_t**)entry;
    *(void**)node = (void*)node;
    *(void**)(node + 4) = (void*)node;
}
void* cur2 = *(void**)(r7 + 0x294);
if (cur2 != (void*)0) {
    /* non-null path present in asm but no call instruction shown */
}
void* obj2 = FUN_00105500(0x10, arg1);
if (obj2 != (void*)0) {
    *(uint32_t*)((uint8_t*)obj2 + 0) = 0;
    *(uint32_t*)((uint8_t*)obj2 + 4) = 0;
    *(uint32_t*)((uint8_t*)obj2 + 8) = 0;
    ((uint8_t*)obj2)[0xc] = 0;
}
*(void**)(r7 + 0x294) = obj2;
void* buf2 = FUN_004b4968(0x200, arg1);
if (buf2 != (void*)0) {
    buf2 = FUN_00100050(buf2, g_00474168, 0x10, 0x20);
}
*(void**)(r7 + 0x298) = buf2;
*(uint32_t*)(r7 + 0x29c) = 0x20;
uint8_t* node2 = *(uint8_t**)(r7 + 0x294);
*(void**)node2 = (void*)node2;
*(void**)(node2 + 4) = (void*)node2;
return (void*)r7;
}
