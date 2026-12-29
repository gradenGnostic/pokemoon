// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" uint32_t Auto_0029e300(uint32_t arg0, void* arg1, uint32_t arg2) __asm__("Auto_0029e300");
extern "C" uint32_t Auto_0029e300(uint32_t arg0, void* arg1, uint32_t arg2) {
void** vt;
vt = *(void***)arg1;
((void (*)(void*, uint32_t))(void*)(*(uint32_t*)((uint8_t*)vt + 0x2C)))(arg1, arg0);
vt = *(void***)arg1;
return ((uint32_t (*)(void*, uint32_t))(void*)(*(uint32_t*)((uint8_t*)vt + 0x10)))(arg1, arg2);
}
