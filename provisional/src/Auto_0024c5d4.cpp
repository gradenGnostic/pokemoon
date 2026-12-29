// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t FUN_0024b67c(void* arg0, void* arg1, void* arg2);
extern "C" uint32_t Auto_0024c5d4(void* arg0, void* arg1, void* arg2, void* arg3) __asm__("Auto_0024c5d4");
extern "C" uint32_t Auto_0024c5d4(void* arg0, void* arg1, void* arg2, void* arg3) {
uint8_t* r4 = (uint8_t*)arg0;
*(void**)r4 = *(void**)((uint8_t*)*(void**)r4 + 4);
*(uint32_t*)(r4 + 0x18) = *(uint32_t*)(r4 + 0x18) + 1;
void* tmp = *(void**)arg2;
uint32_t res = FUN_0024b67c(r4, arg1, &tmp);
if (res != 0) {
    return res;
}
uint8_t* cur = *(uint8_t**)r4;
if (*(uint8_t*)(cur + 8) != 10) {
    return 3;
}
*(uint32_t*)(r4 + 0x18) = *(uint32_t*)(r4 + 0x18) - 1;
*(void**)r4 = *(void**)(cur + 4);
return 0;
}
