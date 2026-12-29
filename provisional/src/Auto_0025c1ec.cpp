// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void sub_0025F1E8(void*, float);
extern "C" void Auto_0025c1ec(void* arg0, float arg1) __asm__("_ZN2nn3snd3CTR5Voice8SetPitchEf");
extern "C" void Auto_0025c1ec(void* arg0, float arg1) {
float p = arg1;
if (!(p >= 0.0f)) {
    p = 0.0f;
}
*(float*)((uint8_t*)arg0 + 0x1c) = p;
void* h = *(void**)((uint8_t*)arg0 + 0x68);
sub_0025F1E8(h, arg1);
}
