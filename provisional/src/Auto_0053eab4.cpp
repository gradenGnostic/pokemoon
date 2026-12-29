// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uintptr_t g_value_53eab4;
extern "C" void Auto_0053eab4(void* arg0, const void* arg1) __asm__("Auto_0053eab4");
extern "C" void Auto_0053eab4(void* arg0, const void* arg1) {
uint8_t *self = (uint8_t *)arg0;
const uint8_t *src = (const uint8_t *)arg1;
uintptr_t p = *(const uintptr_t *)(src + 0x14);
uintptr_t ip = *(const uintptr_t *)p;
*(uintptr_t *)(self + 4) = g_value_53eab4;
*(uint32_t *)(self + 8) = 0;
*(uint32_t *)(self + 0x0c) = 0;
self[9] = 2;
uintptr_t r3 = *(const uintptr_t *)(ip + 8);
ip = ip + 8;
*(uintptr_t *)self = r3;
__atomic_add_fetch((volatile int32_t *)(r3 + 4), 1, __ATOMIC_SEQ_CST);
ip = ip + 8;
const float *fsrc = (const float *)ip;
float *fdst = (float *)(self + 8);
fdst[0] = fsrc[0];
fdst[1] = fsrc[1];
fdst[2] = fsrc[2];
fdst[3] = fsrc[3];
fdst[4] = fsrc[4];
fdst[5] = fsrc[5];
fdst[6] = fsrc[6];
}
