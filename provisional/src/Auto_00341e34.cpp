// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void sub_341cd4(void*);
static uint8_t g_5[64];
extern "C" void Auto_00341e34(uint32_t* arg0) __asm__("Auto_00341e34");
extern "C" void Auto_00341e34(uint32_t* arg0) {
uint8_t tmp[0x14]; sub_341cd4(tmp); if (*(void**)(g_5 + 4) != 0) { void* obj = *(void**)(g_5 + 4); void** vt = *(void***)obj; ((void(*)(void*, void*))vt[3])((void*)(tmp + 8), obj); *(uint32_t*)tmp |= *(uint32_t*)(tmp + 8); *(uint32_t*)(tmp + 4) |= *(uint32_t*)(tmp + 0xc); obj = *(void**)(g_5 + 4); if (obj != 0) { void** vt2 = *(void***)obj; ((void(*)(void*))vt2[1])(obj); *(void**)(g_5 + 4) = 0; } } *(uint32_t*)arg0 = *(uint32_t*)tmp; *(uint32_t*)(arg0 + 4) = *(uint32_t*)(tmp + 4);
}
