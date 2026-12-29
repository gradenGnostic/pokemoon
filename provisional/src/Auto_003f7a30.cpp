// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" uint32_t Auto_003f7a30(void* arg0) __asm__("Auto_003f7a30");
extern "C" uint32_t Auto_003f7a30(void* arg0) {
uint8_t* p = (uint8_t*)arg0;
void* x = *(void**)(p + 0x134);
if (!x) return 0;
if (!*(void**)((uint8_t*)x + 8)) return 0;
void* vt = *(void**)x;
void* fn = *(void**)((uint8_t*)vt + 0x10);
uint32_t result = (uint32_t)((uint32_t(*)(void*))fn)(x);
void* x2 = *(void**)(p + 0x134);
if (x2) {
    void* vt2 = *(void**)x2;
    void* dfn = *(void**)((uint8_t*)vt2 + 4);
    ((void(*)(void*))dfn)(x2);
    *(void**)(p + 0x134) = 0;
}
return result;
}
