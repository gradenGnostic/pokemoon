// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_0030a47c(void* arg0, void* arg1, uint32_t arg2);
void FUN_0030a210(void* arg0, void* arg1, void* arg2);
extern void* PTR_0030ac44[3];
extern "C" void Auto_0030ab4c(void* arg0, uint32_t arg1) __asm__("Auto_0030ab4c");
extern "C" void Auto_0030ab4c(void* arg0, uint32_t arg1) {
uint8_t* p;
uint32_t mode;
void** tbl;
p = (uint8_t*)arg0;
mode = arg1 & 0xffU;
tbl = PTR_0030ac44;
if (mode == 0U) {
    FUN_0030a47c(arg0, *(void**)(p + 0xd0), arg1);
    FUN_0030a47c(arg0, *(void**)(p + 0xd4), arg1);
    FUN_0030a47c(arg0, *(void**)(p + 0xd8), arg1);
    FUN_0030a210(arg0, *(void**)(p + 0x78), tbl[0]);
    return;
}
if (mode == 1U) {
    FUN_0030a47c(arg0, *(void**)(p + 0xf4), arg1);
    FUN_0030a47c(arg0, *(void**)(p + 0xf8), arg1);
    FUN_0030a47c(arg0, *(void**)(p + 0xfc), arg1);
    FUN_0030a210(arg0, *(void**)(p + 0x84), tbl[1]);
    return;
}
if (mode == 2U) {
    FUN_0030a47c(arg0, *(void**)(p + 0xdc), arg1);
    FUN_0030a47c(arg0, *(void**)(p + 0xe0), arg1);
    FUN_0030a47c(arg0, *(void**)(p + 0xe4), arg1);
    FUN_0030a210(arg0, *(void**)(p + 0x90), tbl[2]);
}
}
