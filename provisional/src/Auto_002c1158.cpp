// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t PTR_002c11d8;
extern "C" void Auto_002c1158(void* arg0, uint32_t arg1, void* arg2) __asm__("Auto_002c1158");
extern "C" void Auto_002c1158(void* arg0, uint32_t arg1, void* arg2) {
uint8_t* base = (uint8_t*)arg0;
uint32_t mask = (uint32_t)arg1;
uint8_t* tbl = (uint8_t*)(uintptr_t)PTR_002c11d8;
uint32_t r8 = *(uint32_t*)(tbl + 0x50);
int32_t r7 = *(int32_t*)(tbl + 0x54);
if (mask == 0) {
    return;
}
int32_t i = 0;
do {
    if (((mask & 1u) != 0) && (i <= 15)) {
        uint32_t ptr = *(uint32_t*)(base + 0x90 + i * 4);
        if (ptr != 0) {
            uint8_t* target = (uint8_t*)(uintptr_t)ptr + (r7 >> 1);
            uint32_t fn;
            if ((r7 & 1) != 0) {
                uint32_t v0 = *(uint32_t*)target;
                fn = *(uint32_t*)((uint8_t*)(uintptr_t)v0 + r8);
            } else {
                fn = r8;
            }
            ((void (*)(void*, void*))(uintptr_t)fn)((void*)target, arg2);
        }
    }
    i = i + 1;
    mask = mask >> 1;
} while (i < 16);
}
