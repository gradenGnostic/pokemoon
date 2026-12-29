// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_00232050(void);
void FUN_00247704(void* arg0, void* arg1);
extern "C" void Auto_001e8854(void* arg0) __asm__("Auto_001e8854");
extern "C" void Auto_001e8854(void* arg0) {
uint8_t* r4 = *(uint8_t**)((uint8_t*)arg0 + 8);
if (*(uint8_t*)(r4 + 0x40) != 0) {
    void* r0 = FUN_00232050();
    void* v = 0;
    if (r0 != 0) {
        v = *(void**)((uint8_t*)r0 + 0x0c);
    }
    FUN_00247704(v, r4);
    *(uint8_t*)(r4 + 0x40) = 0;
}
}
