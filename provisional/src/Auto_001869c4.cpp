// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_001868cc(void* arg0);
extern "C" void* Auto_001869c4(void* arg0) __asm__("Auto_001869c4");
extern "C" void* Auto_001869c4(void* arg0) {
*(uint32_t*)((uint8_t*)arg0 + 8) = 0;
*(uint32_t*)((uint8_t*)arg0 + 12) = 0;
FUN_001868cc(arg0);
return arg0;
}
