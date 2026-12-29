// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_002eddb8(void*);
extern "C" void Auto_002ec5f4(int32_t arg0) __asm__("Auto_002ec5f4");
extern "C" void Auto_002ec5f4(int32_t arg0) {
uint8_t* o = (uint8_t*)(uintptr_t)arg0;
if (o[0x0c] == 1) {
    uintptr_t arr = *(uintptr_t*)(o + 4);
    int32_t idx = *(int32_t*)(o + 0x10);
    void* elem = (void*)*(uintptr_t*)(arr + (uintptr_t)idx * 4);
    FUN_002eddb8(elem);
    ((uint8_t*)elem)[0x4b] = 0;
}
o[0x0c] = 0;
uintptr_t p8 = *(uintptr_t*)(o + 8);
int32_t v = *(int32_t*)p8;
*(int32_t*)(o + 0x10) = v;
}
