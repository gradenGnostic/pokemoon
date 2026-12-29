// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" float Auto_0040ff9c(void* arg0) __asm__("Auto_0040ff9c");
extern "C" float Auto_0040ff9c(void* arg0) {
float __s0 = *(float*)((uint8_t*)arg0 + 0x2b0);
float __c = *(float*)(uintptr_t)0x0040ffdc;
if (!(__s0 > __c)) { (void)0; }
uint8_t* __p = (uint8_t*)arg0 + 0x2b0;
float __s1 = *(float*)__p;
float __s2 = *(float*)(__p + 4);
return __s2 / __s1;
}
