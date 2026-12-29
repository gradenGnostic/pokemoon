// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void FUN_002d97e8(void* arg0, void* arg1, uint32_t arg2);
extern uint32_t FUN_0030f4d8(void* arg0, uint32_t arg1);
extern void FUN_003118b4(void* arg0, uint32_t arg1, uint32_t arg2);
extern void FUN_002d984c(void* arg0, uint32_t arg1, uint32_t arg2);
extern uint8_t* g_ptr_002e375c;
extern "C" void Auto_002e36e4(void* arg0) __asm__("Auto_002e36e4");
extern "C" void Auto_002e36e4(void* arg0) {
uint8_t* self = (uint8_t*)arg0;
if (*(uint8_t*)(self + 0x0C) != 0) {
    return;
}
uint8_t idx = *(uint8_t*)(self + 4);
uint8_t* entry = g_ptr_002e375c + (uint32_t)idx * 8;
FUN_002d97e8(*(void**)self, *(void**)(self + 0x18), 0);
uint32_t val = *(uint32_t*)(entry + 4);
if (FUN_0030f4d8(*(void**)self, val) == 0) {
    FUN_003118b4(*(void**)self, *(uint32_t*)(entry + 4), 0);
}
FUN_002d984c(*(void**)self, *(uint32_t*)entry, 1);
*(uint32_t*)(self + 8) = 1;
*(uint8_t*)(self + 0x0C) = 1;
}
