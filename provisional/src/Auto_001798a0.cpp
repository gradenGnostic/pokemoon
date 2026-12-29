// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" uint32_t Auto_001798a0(void* arg0, uint32_t arg1) __asm__("Auto_001798a0");
extern "C" uint32_t Auto_001798a0(void* arg0, uint32_t arg1) {
void* o1 = *(void**)((uint8_t*)arg0 + 0xc);
void* v1 = *(void**)o1;
void* f1 = *(void**)((uint8_t*)v1 + 8);
if (((uint32_t(*)(void*, uint32_t))f1)(o1, arg1) != 0) {
    return 1;
}
void* o2 = *(void**)((uint8_t*)arg0 + 0x10);
void* v2 = *(void**)o2;
void* f2 = *(void**)((uint8_t*)v2 + 8);
if (((uint32_t(*)(void*, uint32_t))f2)(o2, arg1) != 0) {
    return 1;
}
return 0;
}
