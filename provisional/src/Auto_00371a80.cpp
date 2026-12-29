// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void* Auto_00371a80(void* arg0) __asm__("Auto_00371a80");
extern "C" void* Auto_00371a80(void* arg0) {
void* vt = *(void**)arg0;
((void (*)(void*))*(void**)((uint8_t*)vt + 0x18))(arg0);
vt = *(void**)arg0;
return ((void* (*)(void*))*(void**)((uint8_t*)vt + 0x1c))(arg0);
}
