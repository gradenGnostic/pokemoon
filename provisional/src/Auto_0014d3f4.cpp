// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_0015706c(void*);
extern "C" void Auto_0014d3f4(void* arg0) __asm__("Auto_0014d3f4");
extern "C" void Auto_0014d3f4(void* arg0) {
uint8_t* p;
void** base;
uint32_t i;

p = (uint8_t*)arg0;
FUN_0015706c(*(void**)p);
base = *(void***)(p + 4);
if (base == 0) {
    return;
}
for (i = 0; i < *(uint32_t*)(p + 8); i++) {
    base = *(void***)(p + 4);
    FUN_0015706c(base[i]);
}
FUN_0015706c(*(void***)(p + 4));
}
