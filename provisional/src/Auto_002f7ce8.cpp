// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_002a0aa0(void*);
void FUN_002a0a34(void*, void*);
void FUN_002f7d9c(void*, int32_t);
extern "C" void Auto_002f7ce8(void* arg0) __asm__("Auto_002f7ce8");
extern "C" void Auto_002f7ce8(void* arg0) {
uint8_t* r4 = (uint8_t*)arg0;
void* old = *(void**)(r4 + 0x154);
float tmp[12];
float* a = (float*)(r4 + 0x124);
float* b = (float*)(r4 + 0x154);
for (int i = 0; i < 12; ++i) tmp[i] = a[i];
for (int i = 0; i < 12; ++i) a[i] = b[i];
for (int i = 0; i < 12; ++i) b[i] = tmp[i];
FUN_002a0aa0(*(void**)((uint8_t*)old + 0xc));
FUN_002a0a34(*(void**)(r4 + 0xf8), *(void**)(r4 + 0x124));
void* cur = *(void**)(r4 + 0x154);
FUN_002a0aa0(*(void**)((uint8_t*)cur + 0xc));
FUN_002a0a34(*(void**)(r4 + 0xfc), cur);
FUN_002f7d9c(arg0, 1);
}
