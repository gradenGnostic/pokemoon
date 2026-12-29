// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
int32_t FUN_00483f50(void* arg0, void* arg1);
void FUN_00240d34(void* arg0, void* arg1);
void FUN_001b9e24(void* arg0, void* arg1);
extern uint32_t DAT_001A20EC;
extern uint32_t DAT_001A20F0;
extern uint32_t DAT_001A20F4;
extern uint32_t DAT_001A20F8;
extern uint32_t DAT_001A20FC;
extern "C" void Auto_001a2080(void* arg0) __asm__("Auto_001a2080");
extern "C" void Auto_001a2080(void* arg0) {
uint8_t* base = (uint8_t*)arg0;
uint32_t key0 = DAT_001A20EC;
if (FUN_00483f50((void*)(base + 0x10c), (void*)&key0) != 0) {
    uint32_t key1 = DAT_001A20F0;
    FUN_00240d34((void*)(base + 0x10c), (void*)&key1);
}
uint32_t args[4];
args[0] = DAT_001A20FC;
args[1] = *(uint32_t*)(uintptr_t)DAT_001A20F4;
args[2] = *(uint32_t*)((uintptr_t)DAT_001A20F4 + 4);
args[3] = DAT_001A20F8;
FUN_001b9e24(arg0, (void*)args);
}
