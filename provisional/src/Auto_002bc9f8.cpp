// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_002bad70(void* arg0);
extern uint32_t DAT_002bca0c;
extern "C" void* Auto_002bc9f8(void* arg0) __asm__("Auto_002bc9f8");
extern "C" void* Auto_002bc9f8(void* arg0) {
void* r0 = FUN_002bad70(arg0);
*(uint32_t*)r0 = DAT_002bca0c;
return r0;
}
