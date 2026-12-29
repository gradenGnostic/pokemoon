// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void FUN_0030404c(void* arg0, uint32_t arg1, void* arg2);
extern void* DAT_004544e8;
extern uint32_t DAT_004544ec;
extern "C" void Auto_00454498(void* arg0, uint32_t arg1) __asm__("Auto_00454498");
extern "C" void Auto_00454498(void* arg0, uint32_t arg1) {
uint8_t* p;
uint8_t* q;
uint8_t* base;
uint8_t* entry;
p = *(uint8_t**)((uint8_t*)arg0 + 0xfc);
if (p == 0) {
    return;
}
q = *(uint8_t**)(p + 0x88);
if (q == 0) {
    return;
}
FUN_0030404c((void*)q, arg1, DAT_004544e8);
base = *(uint8_t**)((uint8_t*)arg0 + 0x100);
entry = *(uint8_t**)(base + 4 + arg1 * 32);
*(uint32_t*)(entry + 0xac) = DAT_004544ec;
*(uint32_t*)(entry + 0xb0) = DAT_004544ec;
}
