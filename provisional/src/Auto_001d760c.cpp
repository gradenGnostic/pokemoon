// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_00232a64(void* arg0);
void FUN_001b9e24(void* arg0, void* arg1);
extern uint32_t DAT_001D766C;
extern uint32_t DAT_001D7670;
extern uint32_t DAT_001D7674;
extern uint32_t DAT_001D7678;
extern "C" void Auto_001d760c(void* arg0) __asm__("Auto_001d760c");
extern "C" void Auto_001d760c(void* arg0) {
uint32_t spbuf[5];
FUN_00232a64((void*)spbuf);
uint32_t limit = *(uint32_t*)(uintptr_t)DAT_001D766C;
uint32_t delta = spbuf[0] - *(uint32_t*)((uint8_t*)arg0 + 0x40);
if ((int32_t)delta > (int32_t)limit) {
    uint32_t args[4];
    args[0] = DAT_001D7678;
    args[1] = *(uint32_t*)(uintptr_t)DAT_001D7670;
    args[2] = *(uint32_t*)((uintptr_t)DAT_001D7670 + 4);
    args[3] = DAT_001D7674;
    FUN_001b9e24(arg0, (void*)args);
}
}
