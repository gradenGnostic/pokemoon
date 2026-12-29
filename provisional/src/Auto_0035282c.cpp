// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_001074bc(uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3);
void FUN_003531c0(void* arg0, int32_t arg1, uint32_t arg2, void* arg3, uint32_t arg4, int32_t arg5, uint32_t arg6, uint32_t arg7);
extern "C" uint32_t Auto_0035282c(void* arg0, void* arg1, uint16_t* arg2, uint32_t arg3, void* arg4, uint32_t arg5, int32_t arg6, int32_t arg7, int32_t arg8) __asm__("Auto_0035282c");
extern "C" uint32_t Auto_0035282c(void* arg0, void* arg1, uint16_t* arg2, uint32_t arg3, void* arg4, uint32_t arg5, int32_t arg6, int32_t arg7, int32_t arg8) {
uint8_t* p1val = *(uint8_t**)arg0;
uint8_t* table = *(uint8_t**)(p1val + 0x10);
uint16_t idx = *arg2;
uint32_t tableCount = *(uint32_t*)(table + 4);
void* sl = 0;
void* fp = 0;
uint32_t r3val = arg3;
if (tableCount > (uint32_t)idx) {
    uint8_t* base = *(uint8_t**)table;
    fp = *(void**)((uint8_t*)arg1 + 4);
    sl = (void*)(base + (uintptr_t)idx * 52u);
    if (sl == 0) {
        FUN_001074bc(0u, 0u, 0u, r3val);
    }
} else {
    r3val = 0u;
    fp = *(void**)((uint8_t*)arg1 + 4);
    sl = 0;
    FUN_001074bc(0u, 0u, 0u, r3val);
}
if (fp == 0) {
    FUN_001074bc(0u, 0u, 0u, r3val);
}
uint32_t cur = arg3;
for (uint32_t i = 0; i < arg5; ++i) {
    uint16_t v = *(uint16_t*)((uint8_t*)arg2 + 2);
    int32_t item = *((int32_t*)arg4 + i);
    uint32_t flag8 = (arg7 != 0) ? 1u : 0u;
    uint32_t flag9 = (arg8 != 0) ? 1u : 0u;
    FUN_003531c0(fp, arg6, cur, sl, (uint32_t)v, item, flag8, flag9);
    cur = cur + 1u;
}
return cur;
}
