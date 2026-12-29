// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_00445468(void* arg0, float arg1, float arg2) __asm__("Auto_00445468");
extern "C" void Auto_00445468(void* arg0, float arg1, float arg2) {
float* p = (float*)((uint8_t*)arg0 + 0x1c);
p[0] = arg1;
p[1] = arg2;
}
