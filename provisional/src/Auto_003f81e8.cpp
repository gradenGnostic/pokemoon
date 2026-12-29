// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t FUN_001aff00(void* arg0, uint32_t arg1);
extern "C" uint32_t Auto_003f81e8(void* arg0, uint32_t arg1) __asm__("Auto_003f81e8");
extern "C" uint32_t Auto_003f81e8(void* arg0, uint32_t arg1) {
void* p = *(void**)((uint8_t*)arg0 + 0x138);
if (p == 0) {
    return 0;
}
return FUN_001aff00(p, arg1);
}
