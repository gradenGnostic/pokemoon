// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* FUN_002ab5d0(void* arg0);
extern "C" void* Auto_002c0a68(void* arg0) __asm__("Auto_002c0a68");
extern "C" void* Auto_002c0a68(void* arg0) {
uint8_t* p = (uint8_t*)arg0;
if (*(uint32_t*)(p + 0x78) == 0) {
    return arg0;
}
return FUN_002ab5d0((void*)(*(uint32_t*)(p + 0x24)));
}
