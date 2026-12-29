// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t FUN_0019d604(void* arg0);
extern "C" uint32_t Auto_001de8d4(void* arg0) __asm__("Auto_001de8d4");
extern "C" uint32_t Auto_001de8d4(void* arg0) {
if (FUN_0019d604(arg0) == 0) {
    return 0;
}
*(uint8_t*)((uint8_t*)arg0 + 0x0d) = 0;
return 1;
}
