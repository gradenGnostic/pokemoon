// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_0049a13c(void*);
extern "C" void Auto_0048e674(uint8_t* arg0, uint8_t* arg1, uint8_t* arg2) __asm__("Auto_0048e674");
extern "C" void Auto_0048e674(uint8_t* arg0, uint8_t* arg1, uint8_t* arg2) {
uint8_t* out = arg0;
uint8_t* s = arg1;
uint8_t* node = arg2;
void* t = FUN_0049a13c(*(void**)(s + 4));
uint8_t* end = *(uint8_t**)((uint8_t*)t + 0x10);
float* f = (float*)out;
f[0] = 0.0f; f[1] = 0.0f; f[2] = 0.0f;
if (node == end) return;
f[0] = *(float*)(node + 0x1c);
f[1] = *(float*)(node + 0x20);
f[2] = *(float*)(node + 0x24);
node = *(uint8_t**)(node + 0x0c);
while (node && node != end) {
f[0] += *(float*)(node + 0x1c);
f[1] += *(float*)(node + 0x20);
f[2] += *(float*)(node + 0x24);
node = *(uint8_t**)(node + 0x0c);
}
}
