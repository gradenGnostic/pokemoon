// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void FUN_001ca554(void* arg0, void* arg1);
extern void FUN_002343fc(void* arg0, const void* arg1, uint32_t arg2);
extern uint32_t FUN_0019fb34(void* arg0, void* arg1);
extern uint32_t FUN_00179274(void* arg0, uint32_t arg1);
extern "C" uint32_t Auto_0047d778(void* arg0, void* arg1) __asm__("Auto_0047d778");
extern "C" uint32_t Auto_0047d778(void* arg0, void* arg1) {
uint8_t* v4;
uint8_t* v5;
int8_t v7;
uint32_t v6;
uint32_t r;
v4 = (uint8_t*)arg1;
v5 = (uint8_t*)arg0;
FUN_001ca554((void*)v4, (void*)v5);
v7 = *(int8_t*)(v4 + 0x3b);
v6 = 0;
if (v7 == 0) {
    uint8_t b4;
    uint8_t b0;
    const void* p;
    uint32_t zero;
    b4 = 0;
    b0 = v5[0x40];
    p = &b0;
    if (b0 != 0) {
        p = &b4;
    }
    FUN_002343fc((void*)v4, p, 1);
    v6 = *(uint32_t*)((uint8_t*)(uintptr_t)*(uint32_t*)(v4 + 8) + 0x10);
    zero = 0;
    FUN_002343fc((void*)v4, &zero, 4);
}
r = FUN_0019fb34((void*)v4, (void*)(v5 + 0x44));
if (v7 == 0) {
    uint32_t cur;
    uint32_t delta;
    cur = *(uint32_t*)((uint8_t*)(uintptr_t)*(uint32_t*)(v4 + 8) + 0x10);
    FUN_00179274((void*)v4, v6);
    delta = cur - v6 - 4;
    FUN_002343fc((void*)v4, &delta, 4);
    r = FUN_00179274((void*)v4, cur);
}
return r;
}
