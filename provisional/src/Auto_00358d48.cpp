// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_00100050(void*, void*, uint32_t, uint32_t);
void* DAT_00358DE0;
float DAT_00358DE4;
extern "C" void* Auto_00358d48(void* arg0, void* arg1) __asm__("Auto_00358d48");
extern "C" void* Auto_00358d48(void* arg0, void* arg1) {
void* dst = FUN_00100050(arg0, DAT_00358DE0, 0x10, 4);
float c = DAT_00358DE4;
float* fp = (float*)dst;
for (int k = 0; k < 16; ++k) fp[k] = c;
for (int i = 0; i < 4; ++i) {
uintptr_t s = (uintptr_t)arg1 + (uintptr_t)i * 16;
uintptr_t d = (uintptr_t)dst + (uintptr_t)i * 16;
*(uint32_t*)d = *(uint32_t*)s;
*(uint32_t*)(d + 4) = *(uint32_t*)(s + 4);
*(uint32_t*)(d + 8) = *(uint32_t*)(s + 8);
*(uint32_t*)(d + 12) = *(uint32_t*)(s + 12);
}
return dst;
}
