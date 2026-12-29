// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t DAT_001ce05c;
void* FUN_001c9220(void* arg0);
extern "C" void* Auto_001ce038(void* arg0, uint32_t arg1) __asm__("Auto_001ce038");
extern "C" void* Auto_001ce038(void* arg0, uint32_t arg1) {
void* r0 = FUN_001c9220(arg0);
*(uint32_t*)((uint8_t*)r0 + 12) = 0;
*(uint32_t*)((uint8_t*)r0 + 0) = DAT_001ce05c;
*(uint32_t*)((uint8_t*)r0 + 20) = arg1;
return r0;
}
