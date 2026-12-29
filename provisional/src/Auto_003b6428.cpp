// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_00108a70(void* arg0, uint32_t arg1);
extern "C" uint32_t Auto_003b6428(void* arg0, void* arg1, uint32_t arg2, int32_t arg3) __asm__("Auto_003b6428");
extern "C" uint32_t Auto_003b6428(void* arg0, void* arg1, uint32_t arg2, int32_t arg3) {
uint32_t l_align;
int32_t l_i;
*(uintptr_t*)((uint8_t*)arg0 + 0) = (uintptr_t)arg1;
*(uint32_t*)((uint8_t*)arg0 + 4) = arg2;
if (arg1 == 0 || arg2 == 0) {
    return 1;
}
l_align = ((uint32_t)arg3 + 7) & ~3u;
if (l_align > arg2) {
    return 0;
}
FUN_00108a70(arg1, arg2);
*(uint32_t*)*(uintptr_t*)((uint8_t*)arg0 + 0) = 0;
*(uint16_t*)*(uintptr_t*)((uint8_t*)arg0 + 0) = (uint16_t)arg3;
if ((int32_t)arg3 > 0) {
    l_i = 0;
    do {
        *((uint8_t*)*(uintptr_t*)((uint8_t*)arg0 + 0) + 4 + l_i) = 0;
        l_i = l_i + 1;
    } while ((int32_t)arg3 > l_i);
}
return 1;
}
