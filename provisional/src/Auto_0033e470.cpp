// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t FUN_0016ba20(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3);
uint32_t FUN_0033e190(void* arg0);
extern "C" void Auto_0033e470(void* arg0, uint32_t arg1, uint32_t arg2) __asm__("Auto_0033e470");
extern "C" void Auto_0033e470(void* arg0, uint32_t arg1, uint32_t arg2) {
uint32_t mapped;
uint32_t local1;
if (arg1 == 0) {
    mapped = 0;
} else if (arg1 == 1) {
    mapped = 1;
} else if (arg1 == 2) {
    mapped = 2;
} else {
    mapped = 0;
}
local1 = FUN_0016ba20((uint8_t*)arg0 + 0xC, mapped, arg2, (uint32_t)((int32_t)arg2 >> 31));
*((uint8_t*)arg0 + 0x25) = (uint8_t)FUN_0033e190((void*)&local1);
}
