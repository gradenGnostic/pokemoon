// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_002f11a8(void*);
void FUN_003e8318(void*, void*);
void FUN_003e872c(void*, void*, uint32_t);
extern "C" void Auto_003e86bc(void* arg0) __asm__("Auto_003e86bc");
extern "C" void Auto_003e86bc(void* arg0) {
uint8_t l_old = *(uint8_t*)((uint8_t*)arg0 + 0x30);
FUN_002f11a8(arg0);
uint8_t l_cur = *(uint8_t*)((uint8_t*)arg0 + 0x30);
if (l_old == 1) {
    if (l_cur == 2) {
        FUN_003e8318((uint8_t*)arg0 + 0x4c, *(void**)((uint8_t*)arg0 + 0x48));
        FUN_003e872c((uint8_t*)arg0 + 0x4c, (uint8_t*)arg0 + 0xe4, 0);
        return;
    }
}
if (l_old == 3 || l_cur == 3) {
    FUN_003e8318((uint8_t*)arg0 + 0x4c, (void*)0);
}
FUN_003e872c((uint8_t*)arg0 + 0x4c, (uint8_t*)arg0 + 0xe4, 0);
return;
}
