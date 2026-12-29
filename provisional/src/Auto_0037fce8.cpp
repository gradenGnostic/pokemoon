// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void sub_0x3832fc(void*, void*, void*, uint32_t, float);
extern "C" void Auto_0037fce8(void* arg0, void* arg1, void* arg2, uint32_t arg3, float arg4) __asm__("Auto_0037fce8");
extern "C" void Auto_0037fce8(void* arg0, void* arg1, void* arg2, uint32_t arg3, float arg4) {
uint8_t* self = (uint8_t*)arg0;
void* p50 = *(void**)(self + 0x50);
void* p90 = *(void**)((uint8_t*)p50 + 0x90);
sub_0x3832fc(p90, arg1, arg2, arg3, arg4);
}
