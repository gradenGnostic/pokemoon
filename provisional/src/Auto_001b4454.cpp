// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void *FUN_001b6330(void *);
extern "C" void* Auto_001b4454(void* arg0) __asm__("Auto_001b4454");
extern "C" void* Auto_001b4454(void* arg0) {
void *l_result;
l_result = FUN_001b6330(arg0);
*(uint32_t *)((uint8_t *)l_result + 0x10) = 0;
return l_result;
}
