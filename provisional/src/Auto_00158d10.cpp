// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_00159974(void* arg0, void* arg1, void* arg2, void* arg3, void* arg4);
void FUN_0031f21c(void* arg0, void* arg1);
extern "C" void Auto_00158d10(void* arg0, int32_t arg1, void* arg2, void* arg3) __asm__("Auto_00158d10");
extern "C" void Auto_00158d10(void* arg0, int32_t arg1, void* arg2, void* arg3) {
void* arr[3];
arr[0] = 0;
arr[1] = 0;
arr[2] = 0;
uint8_t* base = (uint8_t*)arg0 + ((uint32_t)arg1) * 4 + 0x1000;
void* v2 = *(void**)(base + 0x130);
void* v1 = *(void**)(base + 0x13C);
FUN_00159974(arg0, v1, v2, arg3, (void*)arr);
for (int32_t i = 0; i < 3; i++) {
    FUN_0031f21c(arg2, arr[i]);
    if (arr[i] != 0) {
        void** obj = (void**)arr[i];
        void** vt = (void**)obj[0];
        ((void (*)(void*))vt[2])(arr[i]);
    }
}
}
