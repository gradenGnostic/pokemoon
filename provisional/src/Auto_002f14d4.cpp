// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" uint32_t Auto_002f14d4(int32_t* arg0) __asm__("Auto_002f14d4");
extern "C" uint32_t Auto_002f14d4(int32_t* arg0) {
uint8_t* o = (uint8_t*)(uintptr_t)arg0;
uintptr_t vtable = *(uintptr_t*)(void*)arg0;
void (*fn)(int32_t*) = *(void (**)(int32_t*))(void*)(vtable + 0x14);
fn(arg0);
if (o[0x34] == 1 && o[0x30] == 0) {
    if (*(int32_t*)(o + 0x48) == 0) return 1;
}
return 0;
}
