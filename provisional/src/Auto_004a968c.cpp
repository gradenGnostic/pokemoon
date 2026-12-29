// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t DAT_004A9770;
void FUN_001074BC(uint32_t arg0, uint32_t arg1, uint32_t arg2);
extern "C" uint32_t Auto_004a968c(void* arg0, uint32_t arg1) __asm__("Auto_004a968c");
extern "C" uint32_t Auto_004a968c(void* arg0, uint32_t arg1) {
uint8_t* base = (uint8_t*)arg0;
uint32_t guard = *(uint32_t*)(base + 4);
if (guard != DAT_004A9770) {
    FUN_001074BC(0, 0, 0);
}
uint32_t flags = *(uint32_t*)(base + 8);
switch (arg1) {
case 0:
    return (flags >> 1) & 1;
case 1:
    return (flags >> 2) & 1;
case 2:
    return (flags >> 3) & 1;
case 3:
    return (flags >> 4) & 1;
case 4:
    return (flags >> 5) & 1;
case 5:
    if (*(uint32_t*)(base + 4) != DAT_004A9770) {
        FUN_001074BC(0, 0, 0);
    }
    return flags & 1;
default:
    return 0;
}
}
