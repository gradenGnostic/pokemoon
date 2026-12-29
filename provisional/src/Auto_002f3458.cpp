// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void *DAT_002f3498;
void *FUN_0030181c(void *);
extern "C" void* Auto_002f3458(void* arg0) __asm__("Auto_002f3458");
extern "C" void* Auto_002f3458(void* arg0) {
void *r1;
void **vtable;
void (*fn)(void *);

r1 = *(void **)((uint8_t *)arg0 + 0x54);
*(void **)arg0 = DAT_002f3498;
if (r1 != 0) {
    vtable = *(void ***)r1;
    fn = (void (*)(void *))vtable[1];
    fn(r1);
    *(void **)((uint8_t *)arg0 + 0x54) = 0;
}

return FUN_0030181c(arg0);
}
