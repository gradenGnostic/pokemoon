// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_00542d1c(void*);
void* FUN_00190a78(void*, uint32_t);
extern uint32_t DAT_001e7840;
extern uint32_t DAT_001e7844;
extern uint32_t DAT_001e7848;
extern "C" uint32_t Auto_001e77d0() __asm__("Auto_001e77d0");
extern "C" uint32_t Auto_001e77d0() {
void* r4 = (void*)DAT_001e7840;
void* vt0 = *(void**)r4;
void* fn0 = *(void**)((uint8_t*)vt0 + 8);
((void(*)(void*))fn0)(r4);
void* g = (void*)DAT_001e7844;
uint8_t flag = *((uint8_t*)g + 6);
uint32_t r2 = 0;
if (flag != 0) {
    void* p = *(void**)((uint8_t*)g + 96);
    void* res = FUN_00542d1c(p);
    r2 = *(uint32_t*)res;
}
void* r0p = FUN_00190a78((void*)DAT_001e7848, 14);
uint8_t byte = 0;
if (r0p != 0) byte = *((uint8_t*)r0p + 52);
void* vt = *(void**)r4;
uint32_t r5 = (r0p != 0 && byte != 0) ? 1 : 0;
void* fn2 = *(void**)((uint8_t*)vt + 12);
((void(*)(void*))fn2)(r4);
return r5;
}
