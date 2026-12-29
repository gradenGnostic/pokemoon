// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void *FUN_0032a46c(void *);
extern "C" void* Auto_00417a50(void* arg0) __asm__("Auto_00417a50");
extern "C" void* Auto_00417a50(void* arg0) {
void *p = *(void **)((uint8_t *)arg0 + 4);
if (p != 0) {
    return FUN_0032a46c(p);
}
return p;
}
