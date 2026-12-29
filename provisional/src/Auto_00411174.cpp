// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
typedef void* (*method_t)(void*);
extern "C" void* Auto_00411174(void* arg0) __asm__("Auto_00411174");
extern "C" void* Auto_00411174(void* arg0) {
void* p = *(void**)arg0;
p = *(void**)((uint8_t*)p + 0x28);
p = *(void**)((uint8_t*)p + 0x2d4);
void** vt = *(void***)p;
method_t method = (method_t)(*(void**)((uint8_t*)vt + 0x18));
return method(p);
}
