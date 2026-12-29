// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_0035aaa8(void* arg0) __asm__("Auto_0035aaa8");
extern "C" void Auto_0035aaa8(void* arg0) {
if (*(uint8_t*)((uint8_t*)arg0 + 0xa) == 0) {
    return;
}
uint8_t* obj = *(uint8_t**)(*(uint8_t**)((uint8_t*)arg0 + 0x10) + 0xc);
uint32_t fn = *(uint32_t*)(*(uint32_t*)obj + 0x10);
((void (*)(void*, void*))fn)((void*)obj, arg0);
return;
}
