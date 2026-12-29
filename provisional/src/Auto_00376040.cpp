// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t FUN_0036d274(uint32_t arg0);
extern uint32_t FUN_0036ce1c(uint32_t arg0);
extern uint32_t FUN_0036d190(uint32_t arg0);
extern uint32_t FUN_0036d06c(uint32_t arg0);
extern uint32_t FUN_0036d0ac(uint32_t arg0);
extern uint32_t FUN_0036d020(uint32_t arg0);
extern "C" uint32_t Auto_00376040(void* arg0, void* arg1) __asm__("Auto_00376040");
extern "C" uint32_t Auto_00376040(void* arg0, void* arg1) {
uint32_t v = (uint32_t)(*(uint16_t*)((uint8_t*)arg1 + 4));
if (FUN_0036d274(v) != 0) {
    return 1;
}
if (FUN_0036ce1c(v) != 0) {
    return 2;
}
if (FUN_0036d190(v) != 0) {
    return 3;
}
if (FUN_0036d06c(v) != 0) {
    return 4;
}
if (FUN_0036d0ac(v) != 0) {
    return 5;
}
if (FUN_0036d020(v) != 0) {
    return 6;
}
return 0;
}
