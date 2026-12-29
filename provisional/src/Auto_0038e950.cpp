// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_001048b4(uint32_t arg0, void* arg1, void* arg2, void* arg3);
extern "C" void Auto_0038e950(void* arg0, void* arg1, void* arg2, void* arg3) __asm__("Auto_0038e950");
extern "C" void Auto_0038e950(void* arg0, void* arg1, void* arg2, void* arg3) {
uint32_t v = *(uint32_t*)arg1;
if (v >= 0x40) {
    FUN_001048b4(0, (void*)0, (void*)0, (void*)0);
} else {
    FUN_001048b4(v, arg1, arg2, arg3);
}
}
