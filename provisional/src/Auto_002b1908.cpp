// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_002b1908(void* arg0, float arg1) __asm__("Auto_002b1908");
extern "C" void Auto_002b1908(void* arg0, float arg1) {
float limit = *(const float*)0x002B1920;
if (!(arg1 >= limit)) {
    arg1 = limit;
}
*(float*)((uint8_t*)arg0 + 0xc8) = arg1;
}
