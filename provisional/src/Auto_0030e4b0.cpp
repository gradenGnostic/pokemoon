// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_0035dde0(void* arg0, void* arg1);
extern "C" uint32_t Auto_0030e4b0(void* arg0, const uint32_t* arg1) __asm__("Auto_0030e4b0");
extern "C" uint32_t Auto_0030e4b0(void* arg0, const uint32_t* arg1) {
uint32_t v0 = arg1[0];
uint32_t v1 = arg1[1];
uint32_t* d = (uint32_t*)((uint8_t*)arg0 + 0x94);
d[0] = v0;
d[1] = v1;
FUN_0035dde0((void*)((uint8_t*)arg0 + 0x80), (void*)((uint8_t*)arg0 + 0x94));
*((uint8_t*)arg0 + 0x90) = 1;
return 1;
}
