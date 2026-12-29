// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* f_004002e0(void* arg0);
extern "C" void* Auto_003d6b40(void* arg0, void* arg1) __asm__("Auto_003d6b40");
extern "C" void* Auto_003d6b40(void* arg0, void* arg1) {
void* v = *(void**)((uint8_t*)arg0 + 0x18);
if (v == 0) {
    return 0;
}
return f_004002e0(v);
}
