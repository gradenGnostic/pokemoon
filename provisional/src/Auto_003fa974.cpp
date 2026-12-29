// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" uint32_t* Auto_003fa974(uint32_t* arg0) __asm__("Auto_003fa974");
extern "C" uint32_t* Auto_003fa974(uint32_t* arg0) {
uint32_t* r4 = arg0;
uintptr_t r0 = *(uint32_t*)((uint8_t*)r4 + 0x18);
uint32_t r1 = *(const uint32_t*)(uintptr_t)0x003FA9B4;
*(uint32_t*)r4 = r1;
if (r0 != 0) {
    uintptr_t vt = *(uint32_t*)(uintptr_t)r0;
    void (*fn)(void*) = reinterpret_cast<void(*)(void*)>((uintptr_t)*(uint32_t*)((uint8_t*)vt + 4));
    fn((void*)r0);
    *(uint32_t*)((uint8_t*)r4 + 0x18) = 0;
}
*(int32_t*)((uint8_t*)r4 + 0x14) = -1;
return r4;
}
