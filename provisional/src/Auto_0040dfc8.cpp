// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void* Auto_0040dfc8(uint32_t* arg0) __asm__("Auto_0040dfc8");
extern "C" void* Auto_0040dfc8(uint32_t* arg0) {
void* obj = *(void**)((uintptr_t)arg0);
int32_t r0 = ((int32_t(*)(void*))(*(void**)((uintptr_t)obj + 0x18)))(arg0);
if (r0 != 0) {
    int32_t r1 = ((int32_t(*)(void*))(*(void**)((uintptr_t)obj + 0x14)))(arg0);
    if (r1 >= 0) {
        void* r2 = *(void**)((uintptr_t)arg0 + 0x114);
        *(uint8_t*)((uintptr_t)r2 + 0xdc) = (uint8_t)(r1 & 0xff);
    }
}
return *(void**)((uintptr_t)arg0 + 0x114);
}
