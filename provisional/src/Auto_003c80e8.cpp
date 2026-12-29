// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void* Auto_003c80e8(void* arg0) __asm__("Auto_003c80e8");
extern "C" void* Auto_003c80e8(void* arg0) {
uint8_t* p = *(uint8_t**)((uint8_t*)arg0 + 0x1478);
uint8_t* vt = *(uint8_t**)p;
return ((void* (*)(void*))*(void**)(vt + 0x24))(p);
}
