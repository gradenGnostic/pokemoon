// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* DAT_0040AC7C;
extern void* FUN_002676ec(void* arg0);
extern "C" void* Auto_0040ac64(void* arg0) __asm__("Auto_0040ac64");
extern "C" void* Auto_0040ac64(void* arg0) {
void* p = *(void**)((uint8_t*)arg0 + 0x14);
if (p == (void*)0) {
    return DAT_0040AC7C;
}
return FUN_002676ec(p);
}
