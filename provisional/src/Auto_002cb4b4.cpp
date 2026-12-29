// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
int32_t FUN_0x0030f7f4(void*);
void FUN_0x002e7a44(void*);
void FUN_0x00355084(void*, uint32_t, uint32_t);
extern "C" void Auto_002cb4b4(void* arg0) __asm__("Auto_002cb4b4");
extern "C" void Auto_002cb4b4(void* arg0) {
void* r5 = *(void**)((uint8_t*)arg0 + 0x60);
uint8_t b = *(uint8_t*)((uint8_t*)arg0 + 0xb0);
if (b == 6 || b == 8 || b == 0x0f || b == 0x0e) {
    FUN_0x00355084(*(void**)((uint8_t*)r5 + 0x34), 0, 0x64);
    int32_t r0;
    do {
        r0 = FUN_0x0030f7f4(r5);
        *(uint8_t*)((uint8_t*)arg0 + 0xb1) = (uint8_t)r0;
    } while (r0 == 1);
} else {
    int32_t r0 = FUN_0x0030f7f4(r5);
    *(uint8_t*)((uint8_t*)arg0 + 0xb1) = (uint8_t)r0;
}
FUN_0x002e7a44(arg0);
void** vtbl = *(void***)arg0;
((void(*)(void*))vtbl[24])(arg0);
}
