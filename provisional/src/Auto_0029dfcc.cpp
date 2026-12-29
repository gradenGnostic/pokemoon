// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" uint32_t Auto_0029dfcc(void* arg0, uint32_t arg1, uint32_t* arg2, int32_t arg3) __asm__("Auto_0029dfcc");
extern "C" uint32_t Auto_0029dfcc(void* arg0, uint32_t arg1, uint32_t* arg2, int32_t arg3) {
uint8_t* base;
uint32_t start;
uint32_t end;
(void)arg3;
if ((int32_t)arg1 < 0) {
    return 0;
}
if (*(int32_t*)((uint8_t*)arg0 + 12) <= (int32_t)arg1) {
    return 0;
}
base = *(uint8_t**)((uint8_t*)arg0 + 16);
start = *(uint32_t*)(base + (uint32_t)arg1 * 16 + 8);
if (arg2 != 0) {
    end = *(uint32_t*)(base + (uint32_t)arg1 * 16 + 12);
    if (start > end) {
        return 0;
    }
    arg2[1] = end - start;
    arg2[0] = start;
}
return (uint32_t)(*(uint32_t*)((uint8_t*)arg0 + 20) + start);
}
