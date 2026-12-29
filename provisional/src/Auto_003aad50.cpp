// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_003ad4c4(int32_t);
void FUN_002ab810(void*, void*, float);
extern "C" void Auto_003aad50(void* arg0, float arg1, int32_t arg2) __asm__("Auto_003aad50");
extern "C" void Auto_003aad50(void* arg0, float arg1, int32_t arg2) {
void* r0 = FUN_003ad4c4(arg2);
FUN_002ab810(*(void**)((uint8_t*)arg0 + 4), r0, arg1);
}
