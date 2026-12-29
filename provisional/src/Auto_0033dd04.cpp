// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t DAT_0033DD3C;
extern "C" void* Auto_0033dd04(void* arg0) __asm__("Auto_0033dd04");
extern "C" void* Auto_0033dd04(void* arg0) {
uint32_t p = *(uint32_t*)((uint8_t*)arg0 + 8);
*(uint32_t*)arg0 = DAT_0033DD3C;
if (p != 0) {
    uint32_t vtbl = *(uint32_t*)(uintptr_t)p;
    ((void (*)(uint32_t))(uintptr_t)*(uint32_t*)(uintptr_t)(vtbl + 4))(p);
    *(uint32_t*)((uint8_t*)arg0 + 8) = 0;
}
return arg0;
}
