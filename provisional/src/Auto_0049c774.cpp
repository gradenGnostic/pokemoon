// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_0036e348(void*);
void FUN_0036e434(void*);
extern "C" int32_t Auto_0049c774(void* arg0) __asm__("Auto_0049c774");
extern "C" int32_t Auto_0049c774(void* arg0) {
uint8_t* r4 = (uint8_t*)arg0; uint8_t* r0 = r4 + 0x50; uint32_t flag = *(uint32_t*)(r4 + 0x6c); flag &= 1; if (flag) flag = 1; uintptr_t r5 = 0; if (flag != 0) { r5 = (uintptr_t)(r4 + 0x50); FUN_0036e348((void*)r5); } uintptr_t cur = *(uintptr_t*)(r4 + 0x78); uintptr_t stride = *(uintptr_t*)(r4 + 0x80); uintptr_t sum = 0; while (true) { uintptr_t r3 = stride; uintptr_t r2 = (uintptr_t)(r4 + 0x74); cur = cur - stride; r2 = r2 - r3; if (cur == r2) break; uint32_t data = *(uint32_t*)(cur + 8); cur = cur + stride; cur = *(uintptr_t*)(cur + 4); sum = sum + data; } if (r5 != 0) { FUN_0036e434((void*)r5); } return (int32_t)sum;
}
