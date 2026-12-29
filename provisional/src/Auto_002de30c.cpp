// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* G0;
extern "C" uint32_t Auto_002de30c(void* arg0, uint32_t arg1, uint32_t arg2) __asm__("Auto_002de30c");
extern "C" uint32_t Auto_002de30c(void* arg0, uint32_t arg1, uint32_t arg2) {
if (*(void**)((uint8_t*)arg0 + 0x88) == 0) return 0;
float sp[8];
void* g = G0;
for (int i = 0; i < 8; ++i) sp[i] = *(float*)((uint8_t*)g + i * 4);
uint8_t idx = *(uint8_t*)(*(void**)((uint8_t*)arg0 + 0xac) + 0xe);
uint8_t* p = (uint8_t*)sp + idx * 8;
uint32_t val = *(uint32_t*)(p + 4);
int32_t shifted = (int32_t)val >> 1;
void* target = (uint8_t*)arg0 + shifted;
uint32_t fp;
if (!(val & 1)) fp = *(uint32_t*)p;
else fp = *(uint32_t*)(*(uint32_t*)target + *(uint32_t*)p);
reinterpret_cast<void(*)(void*, uint32_t)>(fp)(target, arg1);
return 1;
}
