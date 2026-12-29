// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
int32_t FUN_00451654(void*, int32_t);
extern "C" int32_t Auto_004516a0(void* arg0, int32_t arg1) __asm__("Auto_004516a0");
extern "C" int32_t Auto_004516a0(void* arg0, int32_t arg1) {
void* vt = *(void**)arg0;
int32_t r0 = ((int32_t(*)(void*))(*(void***)vt)[8])(arg0);
if (r0 != 0) return r0;
if (!*(uint8_t*)((uint8_t*)arg0 + 0xe4)) return 0;
int32_t r = FUN_00451654(arg0, arg1);
if (r == 0) return 0;
void* child = *(void**)((uint8_t*)arg0 + 0xd0);
if (child == 0) return r;
int32_t saved = r;
int32_t x = *(int32_t*)((uint8_t*)child + 4);
int32_t ret;
if (x == -1) ret = -1;
else ret = 0;
*(int32_t*)((uint8_t*)child + 4) = 6;
*(int32_t*)((uint8_t*)child + 8) = saved;
return ret;
}
