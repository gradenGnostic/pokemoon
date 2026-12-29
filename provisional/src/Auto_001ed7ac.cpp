// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t FUN_0047e354(void* arg0);
extern "C" bool Auto_001ed7ac(void* arg0) __asm__("Auto_001ed7ac");
extern "C" bool Auto_001ed7ac(void* arg0) {
void* vptr = *(void**)arg0;
((void (*)(void*))(*(void**)((uint8_t*)vptr + 0x3c)))(arg0);
return FUN_0047e354(arg0) == 0x40;
}
