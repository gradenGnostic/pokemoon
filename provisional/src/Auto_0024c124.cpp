// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_00555eec(void* arg0, void* arg1);
void FUN_00555e10(void* arg0, void* arg1, void* arg2);
extern "C" uint32_t Auto_0024c124(void* arg0, void* arg1, void* arg2, void* arg3) __asm__("Auto_0024c124");
extern "C" uint32_t Auto_0024c124(void* arg0, void* arg1, void* arg2, void* arg3) {
void* lookup = 0;
void* tmp2 = *(void**)arg2;
FUN_00555eec(&lookup, (uint8_t*)*(void**)arg3 + 8);
if (lookup == 0) {
    return 2;
}
FUN_00555e10((uint8_t*)lookup + 8, &tmp2, *(void**)arg2);
*(void**)arg1 = *(void**)arg3;
*(void**)arg0 = *(void**)((uint8_t*)*(void**)arg0 + 4);
return 0;
}
