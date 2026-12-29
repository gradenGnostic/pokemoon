// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint8_t DAT_001d8588;
extern void* DAT_001d8590;
extern uint8_t DAT_001d858c[];
extern void* DAT_001d8594;
extern uint32_t DAT_001d8598[2];
extern uint32_t DAT_001d85a0;
extern uint8_t DAT_001d859c[];
extern int32_t FUN_00543010(void* arg0);
extern void* FUN_0023345c(void* arg0, void* arg1);
extern void* FUN_00588d30(void* arg0);
extern void FUN_0024008c(void* arg0, int32_t arg1);
extern void FUN_00233580(void* arg0);
extern void FUN_001b9e24(void* arg0, void* arg1);
extern "C" void Auto_001d8460(void* arg0, int32_t arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_001d8460");
extern "C" void Auto_001d8460(void* arg0, int32_t arg1, uint32_t arg2, uint32_t arg3) {
void* obj = (void*)0;
uint8_t* base = (uint8_t*)DAT_001d858c;
if (DAT_001d8588 != 0) {
    int32_t idx = FUN_00543010(DAT_001d8590);
    if (idx != 0) {
        uint8_t* table = *(uint8_t**)(base + 8);
        obj = *(void**)(table + ((uint32_t)idx) * 4u);
    } else {
        obj = *(void**)(base + 0x0c);
    }
} else {
    obj = *(void**)(base + 0x0c);
}
if (obj != (void*)0) {
    void* obj2 = (void*)0;
    uint8_t* base2 = (uint8_t*)DAT_001d858c;
    if (DAT_001d8588 != 0) {
        int32_t idx2 = FUN_00543010(DAT_001d8590);
        if (idx2 != 0) {
            uint8_t* table2 = *(uint8_t**)(base2 + 8);
            obj2 = *(void**)(table2 + ((uint32_t)idx2) * 4u);
        } else {
            obj2 = *(void**)(base2 + 0x0c);
        }
    } else {
        obj2 = *(void**)(base2 + 0x0c);
    }
    void* local_ptr = obj2;
    uint8_t tmp[16];
    void* constructed = FUN_0023345c((void*)tmp, (void*)&local_ptr);
    *(void**)constructed = DAT_001d8594;
    void* inner = FUN_00588d30((void*)tmp);
    if (inner != (void*)0) {
        void* inner2 = FUN_00588d30((void*)tmp);
        if (inner2 != (void*)0) {
            void* s = *(void**)(tmp + 4);
            uint16_t v = *(uint16_t*)((uint8_t*)s + 0x98);
            if (((uint32_t)v & 0xffu) == 3u) {
                void* inner3 = FUN_00588d30((void*)tmp);
                void* s2 = (inner3 != (void*)0) ? *(void**)(tmp + 4) : inner3;
                FUN_0024008c(s2, 4);
            }
        }
    }
    FUN_00233580((void*)tmp);
}
uintptr_t local[4];
local[0] = (uintptr_t)DAT_001d85a0;
local[1] = (uintptr_t)DAT_001d8598[0];
local[2] = (uintptr_t)DAT_001d8598[1];
local[3] = (uintptr_t)(void*)DAT_001d859c;
FUN_001b9e24(arg0, (void*)local);
}
