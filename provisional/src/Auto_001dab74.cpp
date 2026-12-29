// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" uint32_t Auto_001dab74(void* arg0, uint32_t arg1) __asm__("Auto_001dab74");
extern "C" uint32_t Auto_001dab74(void* arg0, uint32_t arg1) {
uintptr_t base;
void* obj;
void* vt;
base = (uintptr_t)((void* (*)(void*))((uintptr_t)0x00232050))(arg0);
if (base != 0) {
    base = *(uint32_t*)((uint8_t*)base + 0xC);
}
obj = (void*)(base + 0x50);
vt = *(void**)obj;
((void (*)(void*))(*(uint32_t*)((uint8_t*)vt + 8)))(obj);
if (*(uint32_t*)((uint8_t*)arg0 + 0xC) == 0) {
    *(uint32_t*)((uint8_t*)arg0 + 0xC) = arg1;
    vt = *(void**)obj;
    ((void (*)(void*))(*(uint32_t*)((uint8_t*)vt + 0xC)))(obj);
    return 1;
}
vt = *(void**)obj;
((void (*)(void*))(*(uint32_t*)((uint8_t*)vt + 0xC)))(obj);
return 0;
}
