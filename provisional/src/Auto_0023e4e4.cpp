// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t FUN_00543010(void*);
extern uint8_t* DAT_0023e564;
extern void* DAT_0023e568;
extern void* DAT_0023e56c;
extern void* DAT_0023e570;
extern "C" void Auto_0023e4e4(void* arg0, uint32_t arg1, int32_t arg2, uint32_t arg3) __asm__("Auto_0023e4e4");
extern "C" void Auto_0023e4e4(void* arg0, uint32_t arg1, int32_t arg2, uint32_t arg3) {
uint8_t* g5 = DAT_0023e564;
void* g7 = DAT_0023e568;
void* g6 = DAT_0023e56c;
void* g4 = DAT_0023e570;
void* val = *(void**)arg0;
int ok = 0;
if (*g5) {
    uint32_t idx = FUN_00543010(*(void**)g6);
    if (idx != 0) {
        void** arr = *(void***)((uint8_t*)g7 + 8);
        arr[idx] = val;
        ok = 1;
    }
}
if (!ok) {
    *(void**)((uint8_t*)g7 + 0xc) = val;
}
if (*g5) {
    uint32_t idx2 = FUN_00543010(*(void**)g6);
    if (idx2 != 0) {
        void** arr2 = *(void***)((uint8_t*)g4 + 8);
        arr2[idx2] = 0;
    } else {
        *(void**)((uint8_t*)g4 + 0xc) = 0;
    }
} else {
    *(void**)((uint8_t*)g4 + 0xc) = 0;
}
}
