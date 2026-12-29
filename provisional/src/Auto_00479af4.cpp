// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" uint32_t Auto_00479af4(void* arg0, int32_t arg1) __asm__("Auto_00479af4");
extern "C" uint32_t Auto_00479af4(void* arg0, int32_t arg1) {
void* o4 = (uint8_t*)arg0 + 4;
((void(*)(void*))(*(void***)o4)[2])(o4);
uint16_t count = *(uint16_t*)((uint8_t*)arg0 + 0x38);
uint32_t i = 0;
while (i < count) {
    void* elem = ((void**)*(void**)((uint8_t*)arg0 + 0x30))[i];
    if (elem == (void*)arg1) break;
    i++;
}
((void(*)(void*))(*(void***)o4)[3])(o4);
if (i == count) return 0u;
return i;
}
