// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" uint32_t Auto_002e27e4(void* arg0) __asm__("Auto_002e27e4");
extern "C" uint32_t Auto_002e27e4(void* arg0) {
uint32_t vtable = *(uint32_t*)arg0;
((void (*)(void*))*(uint32_t*)(vtable + 0x28))(arg0);
uint32_t state = *(uint32_t*)((uint8_t*)arg0 + 4);
if (state == 1) {
    return 2;
}
return 0;
}
